uint32_t __cdecl get_register_value(uint32_t which_asic, uint32_t which_function, bool mode, char *asic_type)
{
  uint32_t v4; // r3
  int v5; // r4
  int temperature_data_position_in_array; // r0
  int v7; // r4
  int v8; // r0
  int v9; // r4
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  general_i2c_command_t i2c_command_reg; // [sp+84Ch] [bp+844h]
  returned_nonce_counter_t returned_nonce_counter_reg; // [sp+850h] [bp+848h]
  frequency_sweep_control_t frequency_sweep_control_reg; // [sp+854h] [bp+84Ch]
  uint32_t addr; // [sp+858h] [bp+850h]
  uint16_t asic_addr; // [sp+85Eh] [bp+856h]
  uint32_t reg_value_num; // [sp+860h] [bp+858h]
  uint16_t asic_name; // [sp+866h] [bp+85Eh]
  uint32_t i; // [sp+868h] [bp+860h]
  uint32_t bad_asic_number; // [sp+86Ch] [bp+864h]
  uint32_t register_value; // [sp+870h] [bp+868h]
  uint32_t get_register_value_loop; // [sp+874h] [bp+86Ch]

  get_register_value_loop = 0;
  reg_value_num = 0;
  register_value = 0;
  bad_asic_number = 0;
  i = 0;
  asic_name = 0;
  asic_addr = 0;
  gPause_read_asic_temp = 1;
  while ( !gEnable_get_register )
  {
    usleep(10000u);
  }

  clear_register_value_buf();
  switch ( which_function )
  {
    case 0u:
      gAsic_num = 0;
      bad_asic_number = 0;
      asic_name = get_asic_name(asic_type);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: asic_name: 0x%04x\n", "get_register_value", asic_name);
      snprintf(tmp1, 2048u, "asic_name: 0x%04x", asic_name);
      log_to_file(tmp1, time_stamp);
      get_chain_asic_num(gChain);
      goto LABEL_x3F6C;

    case 1u:
      send_get_status_command(gChain, 1u, 0, 8u);
      goto LABEL_x3F6C;

    case 2u:
      get_chain_hash_clock_counter(gChain);
      goto LABEL_x332E;

    case 3u:
LABEL_x332E:
      send_get_status_command(gChain, 1u, 0, 20u);
      goto LABEL_x3F6C;

    case 4u:
      gHardware_sweep_done_asic_num = 0;
      goto LABEL_x3F6C;

    case 5u:
      send_get_status_command(gChain, 1u, 0, 255u);
      goto LABEL_x3F6C;

    case 6u:
      get_asic_clock_delay_control(gChain, 0);
      goto LABEL_x3F6C;

    case 7u:
      send_get_status_command(gChain, 1u, 0, 76u);
      goto LABEL_x3F6C;

    case 8u:
    case 9u:
      send_get_status_command(gChain, 0, which_asic * gAddress_interval, 255u);
      goto LABEL_x3F6C;

    case 11u:
      send_get_status_command(gChain, 1u, 0, 24u);
      goto LABEL_x3F6C;

    case 13u:
      send_get_status_command(gChain, 1u, 0, 140u);
      goto LABEL_x3F6C;

    case 14u:
      send_get_status_command(gChain, 1u, 0, 144u);
      goto LABEL_x3F6C;

    case 15u:
      send_get_status_command(gChain, 1u, 0, 148u);
      goto LABEL_x3F6C;

    case 16u:
      send_get_status_command(gChain, 1u, 0, 72u);
      goto LABEL_x3F6C;

    case 17u:
      send_get_status_command(gChain, 1u, 0, 189u);
      goto LABEL_x3F6C;

    case 50u:
      get_asic_nonce_bin_overflow_control(gChain, 0);

LABEL_x3F6C:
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
                    ++gAsic_num;
                    asic_addr = (unsigned __int8)register_value;
                    gHistory_Result[gPattern_test_counter].ok_asic_list[(unsigned __int8)register_value
                                                                      / gAddress_interval] = 1;
                    goto LABEL_x3EE2;
                  }

                  if ( Local_Config_Information->Hash_Board.Asic_Num >= ++bad_asic_number )
                  {
                    goto LABEL_x3EE2;
                  }

                  gAsic_num = -1;
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: too much error asic address register, fail\n", "get_register_value");
                  strcpy(tmp1, "too much error asic address register, fail");
                  log_to_file(tmp1, time_stamp);
                  return gAsic_num;

                case 1u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: PLL 0 register: 0x%08x\n", "get_register_value", register_value);
                  snprintf(tmp1, 2048u, "PLL 0 register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x3EE2;

                case 3u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: TICKET_MASK register: 0x%08x\n", "get_register_value", register_value);
                  snprintf(tmp1, 2048u, "TICKET_MASK register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x3EE2;

                case 4u:
                  frequency_sweep_control_reg.v = register_value;
                  if ( (register_value & 0x80) != 0 || (*(_BYTE *)&frequency_sweep_control_reg.u & 8) != 0 )
                  {
                    ++gHardware_sweep_done_asic_num;
                  }

                  goto LABEL_x3EE2;

                case 5u:
                  returned_nonce_counter_reg.v = register_value;
                  gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                                                / gAddress_interval] = HIWORD(register_value);
                  gHistory_Result[gPattern_test_counter].valid_nonce_num += returned_nonce_counter_reg.u._RETURN_NONCE_CNT_MATCH;
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s: ASIC: %d, RETURNED_NONCE_COUNTER register: 0x%08x, valid_nonce_num: %d\n",
                    "get_register_value",
                    reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address / gAddress_interval,
                    register_value,
                    gHistory_Result[gPattern_test_counter].valid_nonce_num);
                  snprintf(
                    tmp1,
                    2048u,
                    "ASIC: %d, RETURNED_NONCE_COUNTER register: 0x%08x, valid_nonce_num: %d",
                    reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address / gAddress_interval,
                    register_value,
                    gHistory_Result[gPattern_test_counter].valid_nonce_num);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x3EE2;

                case 7u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: NONCE_ERROR_COUNTER register: 0x%08x\n", "get_register_value", register_value);
                  snprintf(tmp1, 2048u, "NONCE_ERROR_COUNTER register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x3EE2;

                case 8u:
                  i2c_command_reg.v = register_value;
                  if ( (register_value & 0x40000000) == 0 )
                  {
                    if ( i2c_command_reg.u )
                    {
                      v5 = gPattern_test_counter;
                      temperature_data_position_in_array = get_temperature_data_position_in_array(which_asic);
                      gHistory_Result[v5].sensor_local_temperature_from_asic[temperature_data_position_in_array] = *(_BYTE *)&i2c_command_reg.u - 64;
                    }
                  }

                  goto LABEL_x3EE2;

                case 9u:
                  i2c_command_reg.v = register_value;
                  if ( (register_value & 0x40000000) == 0 )
                  {
                    if ( i2c_command_reg.u )
                    {
                      v7 = gPattern_test_counter;
                      v8 = get_temperature_data_position_in_array(which_asic);
                      gHistory_Result[v7].sensor_remote_temperature_from_asic[v8] = *(_BYTE *)&i2c_command_reg.u - 64;
                      v9 = gPattern_test_counter;
                      gHistory_Result[v9].asic_sensor_OK[get_temperature_data_position_in_array(which_asic)] = 1;
                    }
                  }

                  goto LABEL_x3EE2;

                case 10u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: CORE_RESPONSE register: 0x%08x\n", "get_register_value", register_value);
                  snprintf(tmp1, 2048u, "CORE_RESPONSE register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x3EE2;

                case 11u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: MISC_CONTROL register: 0x%08x\n", "get_register_value", register_value);
                  snprintf(tmp1, 2048u, "MISC_CONTROL register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x3EE2;

                case 13u:
                  gHistory_Result[gPattern_test_counter].every_asic_reg_got_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                                                    / gAddress_interval] = register_value;
                  goto LABEL_x3EE2;

                case 14u:
                  gHistory_Result[gPattern_test_counter].every_asic_reg_ntick_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                                                      / gAddress_interval] = register_value;
                  goto LABEL_x3EE2;

                case 15u:
                  gHistory_Result[gPattern_test_counter].every_asic_reg_tick_nonce_num[reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                                                     / gAddress_interval] = register_value;
                  goto LABEL_x3EE2;

                case 16u:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: ERR_FLAG register: 0x%08x\n", "get_register_value", register_value);
                  snprintf(tmp1, 2048u, "ERR_FLAG register: 0x%08x", register_value);
                  log_to_file(tmp1, time_stamp);
                  goto LABEL_x3EE2;

                case 17u:
                  addr = reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address / gAddress_interval;
                  gADC_Data_Out.Data_out[addr][gADC_Data_Out.counter[addr]++] = register_value;

LABEL_x3EE2:
                  pthread_mutex_lock(&reg_mutex);
                  ++reg_value_buf->p_rd;
                  --reg_value_buf->reg_value_num;
                  if ( reg_value_buf->p_rd == 511 )
                  {
                    reg_value_buf->p_rd = 0;
                  }

                  pthread_mutex_unlock(&reg_mutex);
                  ++i;
                  continue;

                default:
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: Don't support this register in check: 0x%02x\n", "get_register_value", which_function);
                  snprintf(tmp1, 2048u, "Don't support this register in check: 0x%02x", which_function);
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

      gPause_read_asic_temp = 0;
      v4 = register_value;
      break;

    default:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Don't support this register: 0x%02x\n", "get_register_value", which_function);
      snprintf(tmp1, 2048u, "Don't support this register: 0x%02x", which_function);
      log_to_file(tmp1, time_stamp);
      v4 = -1;
      break;
  }

  return v4;
}
