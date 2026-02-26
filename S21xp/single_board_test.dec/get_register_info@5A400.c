uint32_t __cdecl get_register_info(uint32_t which_asic, uint32_t which_function, bool mode, char *asic_type)
{
  uint32_t v4; // r3
  int asic_returned_vol_count; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+44h] BYREF
  tick_nonce_counter_t tick_nonce_counter_reg; // [sp+14Ch] [bp+144h]
  returned_nonce_counter_t returned_nonce_counter_reg; // [sp+154h] [bp+14Ch]
  frequency_sweep_control_t frequency_sweep_control_reg; // [sp+158h] [bp+150h]
  uint32_t vol; // [sp+15Ch] [bp+154h]
  uint8_t asic_id; // [sp+162h] [bp+15Ah]
  uint8_t chain_id; // [sp+163h] [bp+15Bh]
  uint32_t adc_voltage; // [sp+164h] [bp+15Ch]
  uint16_t asic_addr; // [sp+16Ah] [bp+162h]
  uint32_t reg_value_num; // [sp+16Ch] [bp+164h]
  uint32_t find_asic; // [sp+170h] [bp+168h]
  uint16_t asic_name; // [sp+176h] [bp+16Eh]
  uint32_t i; // [sp+178h] [bp+170h]
  uint32_t bad_asic_number; // [sp+17Ch] [bp+174h]
  uint32_t register_value; // [sp+180h] [bp+178h]
  uint32_t get_register_value_loop; // [sp+184h] [bp+17Ch]

  get_register_value_loop = 0;
  reg_value_num = 0;
  register_value = 0;
  bad_asic_number = 0;
  i = 0;
  asic_name = 0;
  asic_addr = 0;
  clear_register_buf();
  switch ( which_function )
  {
    case 0u:
      find_asic = 0;
      bad_asic_number = 0;
      asic_name = get_asic_flag(asic_type);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : asic_name: 0x%04x\n", "get_register_info", asic_name);
      snprintf(tmp1, 256u, "asic_name: 0x%04x", asic_name);
      log_to_file(tmp1, time_stamp);
      get_chain_asic_num(g_rt.config->chain);
      goto LABEL_xB23E;

    case 1u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 8u);
      goto LABEL_xB23E;

    case 2u:
      get_chain_hash_clock_counter(g_rt.config->chain);
      which_function = 10;
      goto LABEL_xA57E;

    case 3u:
LABEL_xA57E:
      send_get_status_command(g_rt.config->chain, 1u, 0, 20u);
      goto LABEL_xB23E;

    case 5u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 255u);
      goto LABEL_xB23E;

    case 6u:
      get_asic_clock_delay_control(g_rt.config->chain, 0);
      which_function = 10;
      goto LABEL_xB23E;

    case 7u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 76u);
      goto LABEL_xB23E;

    case 8u:
    case 9u:
      send_get_status_command(g_rt.config->chain, 0, which_asic * g_rt.config->interval, 255u);
      goto LABEL_xB23E;

    case 11u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 24u);
      goto LABEL_xB23E;

    case 12u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 148u);
      goto LABEL_xB23E;

    case 13u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 140u);
      goto LABEL_xB23E;

    case 14u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 144u);
      goto LABEL_xB23E;

    case 15u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 189u);

LABEL_xB23E:
      while ( get_register_value_loop <= 2 )
      {
        usleep(30000u);
        pthread_mutex_lock(&reg_mutex);
        reg_value_num = reg_value_buf->reg_value_num;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : reg_value_num: %d\n", "get_register_info", reg_value_num);
        snprintf(tmp1, 256u, "reg_value_num: %d", reg_value_num);
        log_to_file(tmp1, time_stamp);
        pthread_mutex_unlock(&reg_mutex);
        if ( reg_value_num )
        {
          get_register_value_loop = 0;
          i = 0;
          while ( 2 )
          {
            if ( i < reg_value_num )
            {
              pthread_mutex_lock(&reg_mutex);
              register_value = reg_value_buf->reg_buffer[reg_value_buf->p_rd].reg_value;
              pthread_mutex_unlock(&reg_mutex);
              switch ( which_function )
              {
                case 0u:
                  if ( HIWORD(register_value) == asic_name )
                  {
                    ++find_asic;
                    asic_addr = (unsigned __int8)register_value;
                    g_rt.asic_stats.ok_asic_list[(unsigned __int8)register_value / g_rt.config->interval] = 1;
                    goto LABEL_xB1B4;
                  }

                  ++bad_asic_number;
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : chip address register is not 0x%04x, but is 0x%04x\n",
                    "get_register_info",
                    asic_name,
                    HIWORD(register_value));
                  snprintf(
                    tmp1,
                    256u,
                    "chip address register is not 0x%04x, but is 0x%04x",
                    asic_name,
                    HIWORD(register_value));
                  log_to_file(tmp1, time_stamp);
                  if ( g_rt.config->asics >= bad_asic_number )
                  {
                    goto LABEL_xB1B4;
                  }

                  find_asic = -1;
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : too much error asic address register, fail\n", "get_register_info");
                  strcpy(tmp1, "too much error asic address register, fail");
                  log_to_file(tmp1, time_stamp);
                  return find_asic;

                case 1u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : PLL 0 register: 0x%08x\n", "get_register_info", register_value);
                  snprintf(tmp1, 256u, "PLL 0 register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_xB1B4;

                case 3u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : TICKET_MASK register: 0x%08x\n", "get_register_info", register_value);
                  snprintf(tmp1, 256u, "TICKET_MASK register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_xB1B4;

                case 4u:
                  frequency_sweep_control_reg.v = register_value;
                  goto LABEL_xB1B4;

                case 5u:
                  returned_nonce_counter_reg.v = register_value;
                  g_rt.asic_stats.every_asic_got_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                         / g_rt.config->interval] = HIWORD(register_value);
                  g_rt.asic_stats.valid_nonce_num += returned_nonce_counter_reg.u._RETURN_NONCE_CNT_MATCH;
                  goto LABEL_xB1B4;

                case 7u:
                  g_rt.asic_stats.every_asic_reg_nonce_error_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                               / g_rt.config->interval] = register_value;
                  goto LABEL_xB1B4;

                case 10u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : CORE_RESPONSE register: 0x%08x\n", "get_register_info", register_value);
                  snprintf(tmp1, 256u, "CORE_RESPONSE register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_xB1B4;

                case 11u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : MISC_CONTROL register: 0x%08x\n", "get_register_info", register_value);
                  snprintf(tmp1, 256u, "MISC_CONTROL register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_xB1B4;

                case 12u:
                  tick_nonce_counter_reg.u._tick_nonce_cnt = register_value;
                  g_rt.asic_stats.every_asic_got_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                         / g_rt.config->interval] = register_value;
                  g_rt.asic_stats.valid_nonce_num += tick_nonce_counter_reg.u._tick_nonce_cnt;
                  goto LABEL_xB1B4;

                case 13u:
                  g_rt.asic_stats.every_asic_reg_got_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                             / g_rt.config->interval] = register_value;
                  goto LABEL_xB1B4;

                case 14u:
                  g_rt.asic_stats.every_asic_reg_ntick_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                               / g_rt.config->interval] = register_value;
                  goto LABEL_xB1B4;

                case 15u:
                  if ( mode )
                  {
                    if ( reg_value_buf->reg_buffer[reg_value_buf->p_rd].reg_address == 189 )
                    {
                      adc_voltage = reg_value_buf->reg_buffer[reg_value_buf->p_rd].reg_value;
                      chain_id = reg_value_buf->reg_buffer[reg_value_buf->p_rd].chain_number;
                      asic_id = reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address / g_rt.config->interval;
                      if ( adc_voltage >> 31 == 1 )
                      {
                        vol = adc_voltage & 0x7FFF;
                        asic_returned_vol_count = g_chain_vol_data[chain_id].asic_vol_data_info[asic_id].asic_returned_vol_count;
                        g_chain_vol_data[chain_id].asic_vol_data_info[asic_id].asic_returned_vol_count = asic_returned_vol_count + 1;
                        if ( asic_returned_vol_count > 0 )
                        {
                          g_chain_vol_data[chain_id].asic_vol_data_info[asic_id].asic_returned_vol_data += vol;
                        }

                        if ( !g_chain_vol_data[chain_id].got_vol_flag_everytime[asic_id] )
                        {
                          g_chain_vol_data[chain_id].got_vol_flag_everytime[asic_id] = 1;
                          ++g_chain_vol_data[chain_id].got_vol_asics_everytime;
                        }

                        if ( g_chain_vol_data[chain_id].asic_vol_data_info[asic_id].asic_returned_vol_count > 8
                          && !g_chain_vol_data[chain_id].asic_vol_data_info[asic_id].asic_finish_vol_data_flag )
                        {
                          g_chain_vol_data[chain_id].asic_vol_data_info[asic_id].asic_finish_vol_data_flag = 1;
                          ++g_chain_vol_data[chain_id].finish_read_vol_asics;
                        }
                      }
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf(
                        "%s : back reg address : 0x%x, need reg address : 0x%x\n",
                        "get_register_info",
                        register_value,
                        189);
                      snprintf(tmp1, 256u, "back reg address : 0x%x, need reg address : 0x%x", register_value, 189);
                      log_to_file(tmp1, time_stamp);
                    }
                  }

LABEL_xB1B4:
                  pthread_mutex_lock(&reg_mutex);
                  ++reg_value_buf->p_rd;
                  --reg_value_buf->reg_value_num;
                  if ( reg_value_buf->p_rd == 4095 )
                  {
                    reg_value_buf->p_rd = 0;
                  }

                  pthread_mutex_unlock(&reg_mutex);
                  ++i;
                  continue;

                default:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : Don't support this register in check: 0x%02x\n", "get_register_info", which_function);
                  snprintf(tmp1, 256u, "Don't support this register in check: 0x%02x", which_function);
                  log_to_file(tmp1, time_stamp);
                  return -1;
              }
            }

            break;
          }
        }
        else
        {
          usleep(100000u);
          ++get_register_value_loop;
        }
      }

      if ( which_function )
      {
        v4 = register_value;
      }
      else
      {
        v4 = find_asic;
      }

      break;

    default:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Don't support this register: 0x%02x\n", "get_register_info", which_function);
      snprintf(tmp1, 256u, "Don't support this register: 0x%02x", which_function);
      log_to_file(tmp1, time_stamp);
      v4 = -1;
      break;
  }

  return v4;
}
