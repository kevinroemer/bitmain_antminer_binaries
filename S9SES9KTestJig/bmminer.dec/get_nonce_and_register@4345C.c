void __noreturn get_nonce_and_register()
{
  __int16 nonce_number_in_fifo; // r0
  unsigned int v1; // r1
  unsigned int *p_work_id; // r3
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  unsigned int buf[2]; // [sp+808h] [bp+800h] BYREF
  char *buf_hex; // [sp+810h] [bp+808h]
  unsigned int reg_loop_back; // [sp+814h] [bp+80Ch]
  unsigned int reg_reg_value_num; // [sp+818h] [bp+810h]
  unsigned int reg_p_rd; // [sp+81Ch] [bp+814h]
  unsigned int reg_p_wr; // [sp+820h] [bp+818h]
  unsigned int nonce_loop_back; // [sp+824h] [bp+81Ch]
  unsigned int nonce_nonce_num; // [sp+828h] [bp+820h]
  unsigned int nonce_p_rd; // [sp+82Ch] [bp+824h]
  unsigned int nonce_p_wr; // [sp+830h] [bp+828h]
  char ret; // [sp+837h] [bp+82Fh]
  uint64_t n2l; // [sp+838h] [bp+830h]
  uint64_t n2h; // [sp+840h] [bp+838h]
  unsigned int read_loop; // [sp+84Ch] [bp+844h]
  unsigned int nonce_number; // [sp+850h] [bp+848h]
  unsigned int i; // [sp+854h] [bp+84Ch]
  unsigned int *data_addr; // [sp+858h] [bp+850h]
  unsigned int work_id; // [sp+85Ch] [bp+854h]
  unsigned int m; // [sp+860h] [bp+858h]
  unsigned int j; // [sp+864h] [bp+85Ch]

  work_id = 0;
  data_addr = nullptr;
  i = 0;
  j = 0;
  m = 0;
  nonce_number = 0;
  read_loop = 0;
  buf[0] = 0;
  buf[1] = 0;
  n2h = 0;
  n2l = 0;
  ret = 0;
  nonce_p_wr = 0;
  nonce_p_rd = 0;
  nonce_nonce_num = 0;
  nonce_loop_back = 0;
  reg_p_wr = 0;
  reg_p_rd = 0;
  reg_reg_value_num = 0;
  reg_loop_back = 0;
  buf_hex = nullptr;
  while ( 1 )
  {
    cgsleep_ms(1);
    if ( doTestPatten )
    {
      cgsleep_ms(100);
    }
    else
    {
      i = 0;
      read_loop = 0;
      nonce_number_in_fifo = get_nonce_number_in_fifo();
      nonce_number = nonce_number_in_fifo & 0x1FF;
      if ( (nonce_number_in_fifo & 0x1FF) != 0 )
      {
        read_loop = nonce_number;
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "%s: read_loop = %d\n", "get_nonce_and_register", read_loop);
          applog(7, tmp42, 0);
        }

        for ( j = 0; j < read_loop; ++j )
        {
          get_return_nonce(buf);
          if ( (buf[0] & 2147483648) == 0 )
          {
            if ( reg_value_buf.reg_value_num <= 510 && reg_value_buf.p_wr <= 510 )
            {
              pthread_mutex_lock(&reg_mutex);
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_value = buf[1];
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].crc = HIBYTE(buf[0]) & 0x1F;
              reg_value_buf.reg_buffer[reg_value_buf.p_wr].chain_number = buf[0] & 0xF;
              if ( reg_value_buf.p_wr > 509 )
              {
                reg_value_buf.p_wr = 0;
              }
              else
              {
                ++reg_value_buf.p_wr;
              }

              if ( reg_value_buf.reg_value_num > 510 )
              {
                reg_value_buf.reg_value_num = 511;
              }
              else
              {
                ++reg_value_buf.reg_value_num;
              }

              pthread_mutex_unlock(&reg_mutex);
            }
            else
            {
              clear_register_value_buf();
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
            v1 = n2h | HIDWORD(n2l);
            p_work_id = &nonce_read_out.nonce_buffer[nonce_read_out.p_wr].work_id;
            p_work_id[2] = n2l;
            p_work_id[3] = v1;
            for ( m = 0; m <= 31; ++m )
            {
              nonce_read_out.nonce_buffer[nonce_read_out.p_wr].midstate[m] = *((_BYTE *)data_addr + m + 32);
            }

            if ( nonce_read_out.p_wr > 509 )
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

            pthread_mutex_unlock(&nonce_mutex);
          }
        }
      }
    }
  }
}
