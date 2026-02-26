uint32_t __cdecl get_register_value_with_ext_data(
        uint32_t which_asic,
        uint32_t which_function,
        bool mode,
        char *asic_type,
        void *ext_data)
{
  float v6; // s15
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+44h] BYREF
  tick_nonce_counter_t tick_nonce_counter_reg; // [sp+14Ch] [bp+144h]
  general_i2c_command_t i2c_command_reg; // [sp+150h] [bp+148h]
  returned_nonce_counter_t returned_nonce_counter_reg; // [sp+154h] [bp+14Ch]
  int32_t dv0_dout; // [sp+15Ch] [bp+154h]
  int32_t domain_voltage_value; // [sp+160h] [bp+158h]
  uint32_t *p_val_0; // [sp+164h] [bp+15Ch]
  int domain; // [sp+168h] [bp+160h]
  float temp; // [sp+16Ch] [bp+164h]
  int temp_value; // [sp+170h] [bp+168h]
  asic_val_t *p_val; // [sp+174h] [bp+16Ch]
  uint32_t asic_addr; // [sp+178h] [bp+170h]
  uint32_t register_addr; // [sp+17Ch] [bp+174h]
  uint32_t reg_value_num; // [sp+180h] [bp+178h]
  uint32_t asic_name; // [sp+184h] [bp+17Ch]
  uint32_t i; // [sp+188h] [bp+180h]
  uint32_t bad_asic_number; // [sp+18Ch] [bp+184h]
  uint32_t register_value; // [sp+190h] [bp+188h]
  uint32_t get_register_value_loop; // [sp+194h] [bp+18Ch]

  get_register_value_loop = 0;
  reg_value_num = 0;
  register_value = 0;
  register_addr = 0;
  bad_asic_number = 0;
  i = 0;
  asic_name = 0;
  asic_addr = 0;
  clear_register_value_buf();
  if ( which_function == 8 )
  {
    goto LABEL_xC7E8;
  }

  if ( which_function > 8 )
  {
    if ( which_function == 13 )
    {
      send_get_status_command(gChain, 1u, 0, 140u);
      goto LABEL_xD40E;
    }

    if ( which_function > 13 )
    {
      switch ( which_function )
      {
        case 189u:
          send_get_status_command(gChain, 1u, 0, 189u);
          goto LABEL_xD40E;

        case 255u:
          goto LABEL_xC6D8;

        case 14u:
          send_get_status_command(gChain, 1u, 0, 144u);
          goto LABEL_xD40E;
      }

LABEL_xC854:
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Don't support this register: 0x%02x\n", "get_register_value_with_ext_data", which_function);
      snprintf(tmp1, 256u, "Don't support this register: 0x%02x", which_function);
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    if ( which_function == 11 )
    {
      send_get_status_command(gChain, 1u, 0, 24u);
      goto LABEL_xD40E;
    }

    if ( which_function > 11 )
    {
      send_get_status_command(gChain, 1u, 0, 148u);
      goto LABEL_xD40E;
    }

    if ( which_function != 9 )
    {
      goto LABEL_xC854;
    }

LABEL_xC7E8:
    send_get_status_command(gChain, 0, which_asic * gAddress_interval, 255u);
    goto LABEL_xD40E;
  }

  if ( which_function == 3 )
  {
LABEL_xC73A:
    send_get_status_command(gChain, 1u, 0, 20u);
    goto LABEL_xD40E;
  }

  if ( which_function > 3 )
  {
    if ( which_function == 6 )
    {
      get_asic_clock_delay_control(gChain, 0);
      which_function = 10;
      goto LABEL_xD40E;
    }

    if ( which_function > 6 )
    {
      send_get_status_command(gChain, 1u, 0, 76u);
      goto LABEL_xD40E;
    }

    if ( which_function != 5 )
    {
      goto LABEL_xC854;
    }

LABEL_xC6D8:
    send_get_status_command(gChain, 1u, 0, 255u);
    goto LABEL_xD40E;
  }

  if ( which_function == 1 )
  {
    send_get_status_command(gChain, 1u, 0, 8u);
    goto LABEL_xD40E;
  }

  if ( which_function > 1 )
  {
    get_chain_hash_clock_counter(gChain);
    which_function = 10;
    goto LABEL_xC73A;
  }

  gAsic_num = 0;
  memset(
    gHistory_Result[gPattern_test_counter].ok_asic_list,
    0,
    sizeof(gHistory_Result[gPattern_test_counter].ok_asic_list));
  memset(
    gHistory_Result[gPattern_test_counter].bad_asic_list,
    1,
    sizeof(gHistory_Result[gPattern_test_counter].bad_asic_list));
  bad_asic_number = 0;
  asic_name = get_asic_name(asic_type);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : asic_name: 0x%04x\n", "get_register_value_with_ext_data", asic_name);
  snprintf(tmp1, 256u, "asic_name: 0x%04x", asic_name);
  log_to_file(tmp1, time_stamp);
  get_chain_asic_num(gChain);

LABEL_xD40E:
  while ( get_register_value_loop <= 2 )
  {
    usleep(30000u);
    pthread_mutex_lock(&reg_mutex);
    reg_value_num = reg_value_buf->reg_value_num;
    pthread_mutex_unlock(&reg_mutex);
    if ( reg_value_num )
    {
      get_register_value_loop = 0;
      for ( i = 0; i < reg_value_num; ++i )
      {
        pthread_mutex_lock(&reg_mutex);
        if ( reg_value_buf->p_rd > 4094 )
        {
          pthread_mutex_unlock(&reg_mutex);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : reg_value_buf err.\n", "get_register_value_with_ext_data");
          strcpy(tmp1, "reg_value_buf err.");
          log_to_file(tmp1, time_stamp);
          return -1;
        }

        register_value = reg_value_buf->reg_buffer[reg_value_buf->p_rd].reg_value;
        register_addr = reg_value_buf->reg_buffer[reg_value_buf->p_rd].reg_address;
        asic_addr = reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address;
        pthread_mutex_unlock(&reg_mutex);
        if ( which_function == 9 )
        {
          i2c_command_reg.v = register_value;
        }

        else if ( which_function > 9 )
        {
          if ( which_function == 13 )
          {
            gHistory_Result[0].every_asic_reg_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                          + reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                          / gAddress_interval] = register_value;
          }

          else if ( which_function > 13 )
          {
            if ( which_function == 189 )
            {
              domain = 0;
              p_val_0 = (uint32_t *)ext_data;
              domain_voltage_value = register_value;
              dv0_dout = register_value & 0x7FFF;
              if ( (register_value & 2147483648) != 0 && asic_addr == which_asic )
              {
                *p_val_0 = register_value;
              }
            }

            else if ( which_function == 255 )
            {
              p_val = (asic_val_t *)ext_data;
              if ( register_addr == 255 )
              {
                if ( (register_value & 2147483648) == 0 )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf(
                    "%s : register_value:%u,FLAG_VAL:%d\n",
                    "get_register_value_with_ext_data",
                    register_value,
                    register_value >> 30);
                  snprintf(tmp1, 256u, "register_value:%u,FLAG_VAL:%d", register_value, register_value >> 30);
                  log_to_file(tmp1, time_stamp);
                }
                else
                {
                  temp_value = (unsigned __int16)register_value;
                  v6 = (float)(unsigned __int16)register_value * 0.171342 - 299.5144;
                  temp = v6;
                  if ( asic_addr / gAddress_interval < Local_Config_Information->Hash_Board.Asic_Num )
                  {
                    p_val->asic_val[asic_addr / gAddress_interval] = temp;
                    p_val->asic_val_readover[asic_addr / gAddress_interval] = 1;
                  }
                }
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf(
                  "%s : read register addr err,resp:%d,expect:%d,asic_addr:%d\n",
                  "get_register_value_with_ext_data",
                  register_addr,
                  255,
                  asic_addr);
                snprintf(
                  tmp1,
                  256u,
                  "read register addr err,resp:%d,expect:%d,asic_addr:%d",
                  register_addr,
                  255,
                  asic_addr);
                log_to_file(tmp1, time_stamp);
              }
            }
            else
            {
              gHistory_Result[0].every_asic_reg_ntick_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                              + reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                              / gAddress_interval] = register_value;
              printf("get ntick reg: %d\n", register_value);
            }
          }

          else if ( which_function == 11 )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : MISC_CONTROL register: 0x%08x\n", "get_register_value_with_ext_data", register_value);
            snprintf(tmp1, 256u, "MISC_CONTROL register: 0x%08x", register_value);
            log_to_file(tmp1, time_stamp);
          }

          else if ( which_function > 11 )
          {
            tick_nonce_counter_reg.u._tick_nonce_cnt = register_value;
            gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                      + reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                      / gAddress_interval] = register_value;
            gHistory_Result[gPattern_test_counter].valid_nonce_num += tick_nonce_counter_reg.u._tick_nonce_cnt;
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : CORE_RESPONSE register: 0x%08x\n", "get_register_value_with_ext_data", register_value);
            snprintf(tmp1, 256u, "CORE_RESPONSE register: 0x%08x", register_value);
            log_to_file(tmp1, time_stamp);
          }
        }

        else if ( which_function > 4 )
        {
          if ( which_function == 7 )
          {
            gHistory_Result[0].every_asic_reg_nonce_error_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                            + reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                            / gAddress_interval] = register_value;
          }

          else if ( which_function > 7 )
          {
            i2c_command_reg.v = register_value;
          }
          else
          {
            returned_nonce_counter_reg.v = register_value;
            gHistory_Result[0].every_asic_got_nonce_num[(_DWORD)&elf_hash_bucket[251] * gPattern_test_counter
                                                      + reg_value_buf->reg_buffer[reg_value_buf->p_rd].chip_address
                                                      / gAddress_interval] = HIWORD(register_value);
            gHistory_Result[gPattern_test_counter].valid_nonce_num += returned_nonce_counter_reg.u._RETURN_NONCE_CNT_MATCH;
          }
        }

        else if ( which_function == 1 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : PLL 0 register: 0x%08x\n", "get_register_value_with_ext_data", register_value);
          snprintf(tmp1, 256u, "PLL 0 register: 0x%08x", register_value);
          log_to_file(tmp1, time_stamp);
        }

        else if ( which_function )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : TICKET_MASK register: 0x%08x\n", "get_register_value_with_ext_data", register_value);
          snprintf(tmp1, 256u, "TICKET_MASK register: 0x%08x", register_value);
          log_to_file(tmp1, time_stamp);
        }

        else if ( HIWORD(register_value) == asic_name )
        {
          ++gAsic_num;
          gHistory_Result[gPattern_test_counter].ok_asic_list[(255 / gAddress_interval) & register_value] = 1;
        }
        else
        {
          ++bad_asic_number;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : chip address register is 0x%04x,chip_addr:%d\n",
            "get_register_value_with_ext_data",
            HIWORD(register_value),
            (unsigned __int8)register_value);
          snprintf(
            tmp1,
            256u,
            "chip address register is 0x%04x,chip_addr:%d",
            HIWORD(register_value),
            (unsigned __int8)register_value);
          log_to_file(tmp1, time_stamp);
          if ( Local_Config_Information->Hash_Board.Asic_Num < bad_asic_number )
          {
            gAsic_num += bad_asic_number;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : too much error asic address register, fail\n", "get_register_value_with_ext_data");
            strcpy(tmp1, "too much error asic address register, fail");
            log_to_file(tmp1, time_stamp);
            return gAsic_num;
          }
        }

        pthread_mutex_lock(&reg_mutex);
        ++reg_value_buf->p_rd;
        --reg_value_buf->reg_value_num;
        if ( reg_value_buf->p_rd == 4095 )
        {
          reg_value_buf->p_rd = 0;
        }

        pthread_mutex_unlock(&reg_mutex);
      }
    }
    else
    {
      usleep(100000u);
      ++get_register_value_loop;
    }
  }

  return register_value;
}
