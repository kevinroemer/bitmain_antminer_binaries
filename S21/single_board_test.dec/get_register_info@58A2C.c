uint32_t __cdecl get_register_info(uint32_t which_asic, uint32_t which_function, bool mode, char *asic_type)
{
  uint32_t v4; // r3
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[256]; // [sp+48h] [bp+40h] BYREF
  tick_nonce_counter_t tick_nonce_counter_reg; // [sp+148h] [bp+140h]
  returned_nonce_counter_t returned_nonce_counter_reg; // [sp+150h] [bp+148h]
  frequency_sweep_control_t frequency_sweep_control_reg; // [sp+154h] [bp+14Ch]
  uint16_t asic_addr; // [sp+15Ah] [bp+152h]
  uint32_t reg_value_num; // [sp+15Ch] [bp+154h]
  uint32_t find_asic; // [sp+160h] [bp+158h]
  uint16_t asic_name; // [sp+166h] [bp+15Eh]
  uint32_t i; // [sp+168h] [bp+160h]
  uint32_t bad_asic_number; // [sp+16Ch] [bp+164h]
  uint32_t register_value; // [sp+170h] [bp+168h]
  uint32_t get_register_value_loop; // [sp+174h] [bp+16Ch]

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
      goto LABEL_x94DC;

    case 1u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 8u);
      goto LABEL_x94DC;

    case 2u:
      get_chain_hash_clock_counter(g_rt.config->chain);
      which_function = 10;
      goto LABEL_x8BA6;

    case 3u:
LABEL_x8BA6:
      send_get_status_command(g_rt.config->chain, 1u, 0, 20u);
      goto LABEL_x94DC;

    case 4u:
      check_chain_hwsweep_done(g_rt.config->chain);
      goto LABEL_x94DC;

    case 5u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 224u);
      goto LABEL_x94DC;

    case 6u:
      get_asic_clock_delay_control(g_rt.config->chain, 0);
      which_function = 10;
      goto LABEL_x94DC;

    case 7u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 76u);
      goto LABEL_x94DC;

    case 8u:
    case 9u:
      send_get_status_command(g_rt.config->chain, 0, which_asic * g_rt.config->interval, 28u);
      goto LABEL_x94DC;

    case 11u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 24u);
      goto LABEL_x94DC;

    case 12u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 148u);
      goto LABEL_x94DC;

    case 13u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 140u);
      goto LABEL_x94DC;

    case 14u:
      send_get_status_command(g_rt.config->chain, 1u, 0, 144u);

LABEL_x94DC:
      while ( get_register_value_loop <= 2 )
      {
        usleep(30000u);
        pthread_mutex_lock(&reg_mutex);
        reg_value_num = reg_value_buf->reg_value_num;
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
                    goto LABEL_x9452;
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
                    goto LABEL_x9452;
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
                  goto LABEL_x9452;

                case 3u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : TICKET_MASK register: 0x%08x\n", "get_register_info", register_value);
                  snprintf(tmp1, 256u, "TICKET_MASK register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x9452;

                case 4u:
                  frequency_sweep_control_reg.v = register_value;
                  goto LABEL_x9452;

                case 5u:
                  returned_nonce_counter_reg.v = register_value;
                  g_rt.last_succ_asic_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                              / g_rt.config->interval
                                              - 542] = HIWORD(register_value);
                  g_rt.asic_stats.valid_nonce_num += returned_nonce_counter_reg.u._RETURN_NONCE_CNT_MATCH;
                  goto LABEL_x9452;

                case 7u:
                  g_rt.last_succ_asic_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                              / g_rt.config->interval
                                              - 326] = register_value;
                  goto LABEL_x9452;

                case 10u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : CORE_RESPONSE register: 0x%08x\n", "get_register_info", register_value);
                  snprintf(tmp1, 256u, "CORE_RESPONSE register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x9452;

                case 11u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s : MISC_CONTROL register: 0x%08x\n", "get_register_info", register_value);
                  snprintf(tmp1, 256u, "MISC_CONTROL register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x9452;

                case 12u:
                  tick_nonce_counter_reg.u._tick_nonce_cnt = register_value;
                  g_rt.last_succ_asic_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                              / g_rt.config->interval
                                              - 542] = register_value;
                  g_rt.asic_stats.valid_nonce_num += tick_nonce_counter_reg.u._tick_nonce_cnt;
                  goto LABEL_x9452;

                case 13u:
                  g_rt.last_succ_asic_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                              / g_rt.config->interval
                                              - 218] = register_value;
                  goto LABEL_x9452;

                case 14u:
                  g_rt.last_succ_asic_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                              / g_rt.config->interval
                                              - 434] = register_value;

LABEL_x9452:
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
