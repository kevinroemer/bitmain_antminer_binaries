bool __cdecl check_single_asic_reg(unsigned int reg)
{
  unsigned __int8 rega; // [sp+14h] [bp-30h]
  unsigned __int8 reg_buf[8]; // [sp+18h] [bp-2Ch] BYREF
  FILE *pFile; // [sp+20h] [bp-24h]
  unsigned __int8 crc_value; // [sp+26h] [bp-1Eh]
  unsigned __int8 reg_address; // [sp+27h] [bp-1Dh]
  int reg_value; // [sp+28h] [bp-1Ch]
  unsigned int reg_value_num; // [sp+2Ch] [bp-18h]
  int reg_processed_counter; // [sp+30h] [bp-14h]
  int not_reg_data_time; // [sp+34h] [bp-10h]
  int j; // [sp+38h] [bp-Ch]
  int i; // [sp+3Ch] [bp-8h]

  rega = reg;
  not_reg_data_time = 0;
  reg_value_num = 0;
  memset(reg_buf, 0, 7);
  reg_value = 0;
  reg_address = 0;
  reg_processed_counter = 0;
  crc_value = 0;

rerun_all:
  clear_register_value_buf();
  for ( i = 0; i <= 15; ++i )
  {
    reg_processed_counter = 0;
    if ( dev->chain_exist[i] == 1 )
    {
      read_asic_register(i, 0, 0, rega);
      while ( not_reg_data_time <= 2 )
      {
        cgsleep_ms(300);
        pthread_mutex_lock(&reg_mutex);
        reg_value_num = reg_value_buf.reg_value_num;
        if ( (reg_value_buf.reg_value_num > 510 || reg_value_buf.p_rd > 510) && not_reg_data_time <= 2 )
        {
          ++not_reg_data_time;
          pthread_mutex_unlock(&reg_mutex);
          goto rerun_all;
        }

        if ( not_reg_data_time == 3 )
        {
          pthread_mutex_unlock(&reg_mutex);
          return 1;
        }

        if ( reg_value_num )
        {
          reg_processed_counter += reg_value_num;
          if ( reg_processed_counter > 600 )
          {
            pthread_mutex_unlock(&reg_mutex);
            return 0;
          }

          not_reg_data_time = 0;
          for ( j = 0; reg_value_num > j; ++j )
          {
            if ( i == reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number )
            {
              reg_buf[3] = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
              reg_buf[2] = BYTE1(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
              reg_buf[1] = BYTE2(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
              reg_buf[0] = HIBYTE(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
              reg_buf[4] = reg_value_buf.reg_buffer[reg_value_buf.p_rd].chip_address;
              reg_buf[5] = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_address;
              reg_buf[6] = 0;
              crc_value = CRC5(reg_buf, 51u);
              if ( crc_value == reg_value_buf.reg_buffer[reg_value_buf.p_rd].crc )
              {
                reg_address = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_address;
                reg_value = *(&reg_value_buf.p_rd + 2 * ++reg_value_buf.p_rd);
                --reg_value_buf.reg_value_num;
                if ( reg_value_buf.p_rd > 510 )
                {
                  reg_value_buf.p_rd = 0;
                }

                g_asic_data[i][reg_address] = reg_value;
                g_asic_data_status[i][reg_address] = 1;
              }
              else
              {
                if ( log_level > 4 )
                {
                  print_crt_time_to_file(log_file, 4u);
                  pFile = fopen(log_file, "a+");
                  if ( pFile )
                  {
                    fprintf(
                      pFile,
                      "%s:%d:%s: crc is 0x%x, but it should be 0x%x\n",
                      "driver-btm-soc.c",
                      2767,
                      "check_single_asic_reg",
                      crc_value,
                      reg_value_buf.reg_buffer[reg_value_buf.p_rd].crc);
                  }

                  fclose(pFile);
                }

                ++reg_value_buf.p_rd;
                --reg_value_buf.reg_value_num;
                if ( reg_value_buf.p_rd == 511 )
                {
                  reg_value_buf.p_rd = 0;
                }
              }
            }
            else
            {
              ++reg_value_buf.p_rd;
              --reg_value_buf.reg_value_num;
              if ( reg_value_buf.p_rd > 510 )
              {
                reg_value_buf.p_rd = 0;
              }
            }
          }
        }
        else
        {
          cgsleep_ms(100);
          ++not_reg_data_time;
        }

        pthread_mutex_unlock(&reg_mutex);
      }

      not_reg_data_time = 0;
      clear_register_value_buf();
    }
  }

  return 1;
}
