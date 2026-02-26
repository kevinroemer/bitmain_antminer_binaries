void __noreturn get_nonce_and_register()
{
  unsigned int *v0; // r3
  unsigned int v1; // r5
  int v2; // r11
  int v3; // r9
  unsigned int v4; // r3
  unsigned int v5; // r0
  unsigned int *v6; // r1
  unsigned int *v7; // r0
  unsigned int v8; // r3
  char *v9; // lr
  int v10; // r1
  int v11; // r2
  char *v12; // r3
  pthread_mutex_t *v13; // r0
  unsigned int p_wr; // r3
  bool v15; // cc
  unsigned int v16; // r3
  bool v17; // cc
  unsigned int reg_value_num; // r3
  bool v19; // cc
  unsigned int v20; // [sp+Ch] [bp-810h]
  unsigned int v21; // [sp+Ch] [bp-810h]
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  do
  {
LABEL_xCC6:
    while ( 1 )
    {
      cgsleep_ms(1);
      if ( !doTestPatten )
      {
        break;
      }

      cgsleep_ms(100);
    }

    v0 = axi_fpga_addr;
    v1 = axi_fpga_addr[6] & 0x1FF;
  }
  while ( !v1 );

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: read_loop = %d\n", "get_nonce_and_register", v1);
    applog(7, tmp42, 0);
    v0 = axi_fpga_addr;
  }

  v2 = 0;
  while ( 1 )
  {
    v3 = v0[4];
    v4 = v0[5];
    if ( v3 >= 0 )
    {
      break;
    }

    if ( gBegin_get_nonce_0 && (v3 & 0x80) != 0 )
    {
      v20 = v4;
      pthread_mutex_lock(&nonce_mutex);
      v5 = HIWORD(v3) & 0x7FFF;
      v6 = nonce2_jobid_address;
      nonce_read_out.nonce_buffer[nonce_read_out.p_wr].work_id = v5;
      v7 = &v6[16 * v5];
      nonce_read_out.nonce_buffer[nonce_read_out.p_wr].nonce3 = v20;
      nonce_read_out.nonce_buffer[nonce_read_out.p_wr].chain_num = v3 & 0xF;
      nonce_read_out.nonce_buffer[nonce_read_out.p_wr].job_id = *v7;
      nonce_read_out.nonce_buffer[nonce_read_out.p_wr].header_version = v7[1];
      v8 = v7[3];
      v9 = (char *)&nonce_read_out + 60 * nonce_read_out.p_wr;
      v10 = 0;
      *((_DWORD *)v9 + 6) = v7[2];
      *((_DWORD *)v9 + 7) = v8;
      do
      {
        v11 = *((unsigned __int8 *)v7 + v10 + 32);
        v12 = (char *)&nonce_read_out + 60 * nonce_read_out.p_wr + v10++;
        v12[40] = v11;
      }
      while ( v10 != 32 );

      v13 = &nonce_mutex;
      if ( nonce_read_out.p_wr > 510 )
      {
        p_wr = 0;
      }
      else
      {
        p_wr = nonce_read_out.p_wr;
      }

      if ( nonce_read_out.p_wr <= 510 )
      {
        ++p_wr;
      }

      nonce_read_out.p_wr = p_wr;
      LOWORD(p_wr) = nonce_read_out.nonce_num;
      v15 = nonce_read_out.nonce_num > 510;
      if ( nonce_read_out.nonce_num > 510 )
      {
        LOWORD(p_wr) = 6012;
      }
      else
      {
        v10 = 6012;
      }

      if ( nonce_read_out.nonce_num > 510 )
      {
        v11 = 511;
      }
      else
      {
        HIWORD(v10) = 119;
      }

      if ( nonce_read_out.nonce_num > 510 )
      {
        HIWORD(p_wr) = 119;
        *(_DWORD *)(p_wr + 8) = v11;
      }
      else
      {
        p_wr = *(_DWORD *)(v10 + 8);
      }

      if ( !v15 )
      {
        *(_DWORD *)(v10 + 8) = p_wr + 1;
      }

LABEL_xE74:
      pthread_mutex_unlock(v13);
    }

LABEL_xD50:
    if ( ++v2 == v1 )
    {
      goto LABEL_xCC6;
    }

    v0 = axi_fpga_addr;
  }

  if ( reg_value_buf.reg_value_num > 510 || reg_value_buf.p_wr > 510 )
  {
    clear_register_value_buf();
    goto LABEL_xD50;
  }

  v21 = v4;
  pthread_mutex_lock(&reg_mutex);
  v13 = &reg_mutex;
  reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_value = v21;
  reg_value_buf.reg_buffer[reg_value_buf.p_wr].crc = HIBYTE(v3) & 0x1F;
  reg_value_buf.reg_buffer[reg_value_buf.p_wr].chain_number = v3 & 0xF;
  v16 = reg_value_buf.p_wr;
  v17 = reg_value_buf.p_wr > 510;
  if ( reg_value_buf.p_wr > 510 )
  {
    reg_value_buf.p_wr = 0;
  }
  else
  {
    v16 = reg_value_buf.p_wr;
  }

  if ( !v17 )
  {
    reg_value_buf.p_wr = v16 + 1;
  }

  reg_value_num = reg_value_buf.reg_value_num;
  v19 = reg_value_buf.reg_value_num > 510;
  if ( reg_value_buf.reg_value_num > 510 )
  {
    reg_value_buf.reg_value_num = 511;
  }
  else
  {
    reg_value_num = reg_value_buf.reg_value_num;
  }

  if ( !v19 )
  {
    reg_value_buf.reg_value_num = reg_value_num + 1;
  }

  goto LABEL_xE74;
}
