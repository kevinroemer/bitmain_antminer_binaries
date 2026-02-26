void __noreturn get_nonce_and_register()
{
  int nonce_fifo_interrupt; // r0
  __int16 nonce_number_in_fifo; // r0
  uint32_t v2; // r6
  uint32_t *p_work_id; // r3
  unsigned int buf[2]; // [sp+8h] [bp+0h] BYREF
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile_1; // [sp+14h] [bp+Ch]
  FILE *pFile_2; // [sp+18h] [bp+10h]
  FILE *pFile; // [sp+1Ch] [bp+14h]
  uint64_t n2l; // [sp+20h] [bp+18h]
  uint64_t n2h; // [sp+28h] [bp+20h]
  unsigned int read_loop; // [sp+30h] [bp+28h]
  unsigned int nonce_number; // [sp+34h] [bp+2Ch]
  unsigned int *data_addr; // [sp+38h] [bp+30h]
  unsigned int work_id; // [sp+3Ch] [bp+34h]
  unsigned int m; // [sp+40h] [bp+38h]
  unsigned int j; // [sp+44h] [bp+3Ch]

  work_id = 0;
  data_addr = nullptr;
  j = 0;
  m = 0;
  nonce_number = 0;
  read_loop = 0;
  buf[0] = 0;
  buf[1] = 0;
  n2h = 0;
  n2l = 0;
  nonce_fifo_interrupt = get_nonce_fifo_interrupt();
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  while ( 1 )
  {
    cgsleep_ms(1);
    if ( doTestPatten )
    {
      cgsleep_ms(100);
    }
    else
    {
      read_loop = 0;
      nonce_number_in_fifo = get_nonce_number_in_fifo();
      nonce_number = nonce_number_in_fifo & 0x1FF;
      if ( (nonce_number_in_fifo & 0x1FF) != 0 )
      {
        read_loop = nonce_number;
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(pFile, "%s:%d:%s: read_loop = %d\n", "driver-btm-soc.c", 4207, "get_nonce_and_register", read_loop);
          }

          fclose(pFile);
        }

        for ( j = 0; j < read_loop; ++j )
        {
          get_return_nonce(buf);
          if ( (buf[0] & 2147483648) == 0 )
          {
            if ( reg_value_buf.reg_value_num > 510 )
            {
              if ( log_level > 3 )
              {
                print_crt_time_to_file(log_file, 3u);
                pFile_2 = fopen(log_file, "a+");
                if ( pFile_2 )
                {
                  fprintf(
                    pFile_2,
                    "%s:%d:%s: reg_value_buf buffer is full!\n",
                    "driver-btm-soc.c",
                    4311,
                    "get_nonce_and_register");
                }

                fclose(pFile_2);
              }
            }

            else if ( (buf[0] & 0x40) != 0 )
            {
              if ( log_level > 4 )
              {
                print_crt_time_to_file(log_file, 4u);
                pFile_0 = fopen(log_file, "a+");
                if ( pFile_0 )
                {
                  fprintf(pFile_0, "%s:%d:%s: !!! reg crc error\n", "driver-btm-soc.c", 4284, "get_nonce_and_register");
                }

                fclose(pFile_0);
              }
            }
            else
            {
              pthread_mutex_lock(&reg_mutex);
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_value = buf[1];
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].crc = HIBYTE(buf[0]) & 0x1F;
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].chip_address = BYTE2(buf[0]);
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_address = BYTE1(buf[0]);
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].chain_number = buf[0] & 0xF;
              if ( ((buf[0] >> 29) & 3) != 0 && log_level > 3 )
              {
                print_crt_time_to_file(log_file, 3u);
                pFile_1 = fopen(log_file, "a+");
                if ( pFile_1 )
                {
                  fprintf(pFile_1, "%s:%d:%s: !!! REG_TYPE = 1\n", "driver-btm-soc.c", 4295, "get_nonce_and_register");
                }

                fclose(pFile_1);
              }

              if ( is_reading_core_reg || reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_address != 64 )
              {
                ++reg_value_buf.p_wr;
                ++reg_value_buf.reg_value_num;
                if ( reg_value_buf.p_wr > 510 )
                {
                  reg_value_buf.p_wr = 0;
                }
              }

              pthread_mutex_unlock(&reg_mutex);
            }
          }

          else if ( gBegin_get_nonce && (buf[0] & 0x80) != 0 )
          {
            pthread_mutex_lock(&nonce_mutex);
            work_id = HIWORD(buf[0]) & 0x7FFF;
            data_addr = &nonce2_jobid_address[16 * work_id];
            nonce_read_out.nonce_buffer[nonce_read_out.p_wr].work_id = work_id;
            nonce_read_out.nonce_buffer[nonce_read_out.p_wr].nonce3 = buf[1];
            nonce_read_out.nonce_buffer[nonce_read_out.p_wr].chain_num = buf[0] & 0xF;
            nonce_read_out.nonce_buffer[nonce_read_out.p_wr].job_id = *data_addr;
            nonce_read_out.nonce_buffer[nonce_read_out.p_wr].header_version = data_addr[1];
            n2h = data_addr[3];
            n2l = data_addr[2];
            v2 = n2h;
            p_work_id = &nonce_read_out.nonce_buffer[nonce_read_out.p_wr].work_id;
            p_work_id[2] = n2l;
            p_work_id[3] = v2;
            for ( m = 0; m <= 31; ++m )
            {
              nonce_read_out.nonce_buffer[nonce_read_out.p_wr].midstate[m] = *((_BYTE *)data_addr + m + 32);
            }

            if ( nonce_read_out.p_wr >= 510 )
            {
              nonce_read_out.p_wr = 0;
            }
            else
            {
              ++nonce_read_out.p_wr;
            }

            if ( nonce_read_out.nonce_num > 510 )
            {
              nonce_read_out.nonce_num = 511;
            }
            else
            {
              ++nonce_read_out.nonce_num;
            }

            nonce_calc(
              nonce_read_out.nonce_buffer[nonce_read_out.p_wr].chain_num,
              nonce_read_out.nonce_buffer[nonce_read_out.p_wr].nonce3);
            pthread_mutex_unlock(&nonce_mutex);
          }
        }
      }
    }
  }
}
