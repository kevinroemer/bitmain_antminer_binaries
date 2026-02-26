int __fastcall nonce_handle(int a1, int a2, _BYTE *a3, int a4, char a5)
{
  int v6; // r2
  char s[1024]; // [sp+1Ch] [bp+14h] BYREF
  unsigned int v13; // [sp+41Ch] [bp+414h]
  unsigned int v14; // [sp+420h] [bp+418h]
  int v15; // [sp+424h] [bp+41Ch]
  unsigned __int8 v16; // [sp+42Bh] [bp+423h]
  unsigned __int8 v17; // [sp+42Ch] [bp+424h]
  unsigned __int8 v18; // [sp+42Dh] [bp+425h]
  unsigned __int8 v19; // [sp+42Eh] [bp+426h]
  unsigned __int8 v20; // [sp+42Fh] [bp+427h]

  v20 = a3[2] & 0xF;
  v19 = a3[3];
  v18 = v19 / (unsigned int)addr_interval;
  v17 = a3[5];
  v16 = 0;
  v15 = 1;
  if ( v18 > 2u )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 0 )
    {
      snprintf(s, 1024u, "%s chipid%d is not exist", "nonce_handle", v18);
      applog(1, s, 0);
    }

    return -1;
  }

  memcpy((void *)(a2 + 1456 * v18 + 1456 * v16 + 91 * v20), a3 + 2, a4 - 2);
  if ( g_txok_test_enable )
  {
    dump_str(app_conf, 0, a3, a4);
  }

  if ( v20 != 15 )
  {
    return 1;
  }

  if ( g_txok_test_enable )
  {
    if ( !txok_flag_8982 )
    {
      v14 = (v17 << 16) | 0x8000FFFE;
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "write txok %08x nonceid %02x\n", v14, v17);
        applog(2, s, 0);
      }

      write_register(36, v14);
      txok_flag_8982 = 1;
      return 1;
    }

    v13 = (v17 << 16) | 0x8000FFFF;
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "write txok %08x nonceid %02x\n", v13, v17);
      applog(2, s, 0);
    }

    write_register(36, v13);
    txok_flag_8982 = 0;
  }

  v15 = nonce_integrality(v18, v16, a1, a2);
  if ( v15 >= 0 )
  {
    pthread_mutex_lock(&nonce_mutex);
    *((_BYTE *)&nonce_fifo + 1357 * nonce_fifo + 1368) = a5;
    *((_BYTE *)&nonce_fifo + 1357 * nonce_fifo + 1356) = *(_BYTE *)(1357 * v16 + a1 + 1357 * v18 + 1344);
    *((_BYTE *)&nonce_fifo + 1357 * nonce_fifo + 1357) = *(_BYTE *)(1357 * v16 + a1 + 1357 * v18 + 1345);
    *((_BYTE *)&nonce_fifo + 1357 * nonce_fifo + 1358) = *(_BYTE *)(1357 * v16 + a1 + 1357 * v18 + 1346);
    *((_BYTE *)&nonce_fifo + 1357 * nonce_fifo + 1359) = *(_BYTE *)(1357 * v16 + a1 + 1357 * v18 + 1347);
    memcpy(
      (char *)&nonce_fifo + 1357 * nonce_fifo + 1360,
      (const void *)(1357 * v16 + 1344 + a1 + 1357 * v18 + 4),
      sizeof(int));
    memcpy(
      (char *)&nonce_fifo + 1357 * nonce_fifo + 1364,
      (const void *)(1357 * v16 + 1352 + a1 + 1357 * v18),
      sizeof(int));
    memcpy((char *)&nonce_fifo + 1357 * nonce_fifo + 12, (const void *)(1357 * v16 + a1 + 1357 * v18), 1344u);
    if ( (unsigned int)nonce_fifo >= 510 )
    {
      nonce_fifo = 0;
    }
    else
    {
      ++nonce_fifo;
    }

    if ( (unsigned int)dword_49DF4 > 510 )
    {
      dword_49DF4 = 511;
      if ( use_syslog || opt_log_output || opt_log_level > 0 )
      {
        snprintf(s, 1024u, "%s: nonce fifo full!!!\n", "nonce_handle");
        applog(1, s, 0);
      }
    }
    else
    {
      ++dword_49DF4;
    }

    pthread_mutex_unlock(&nonce_mutex);
    return 0;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 0 )
    {
      v6 = total_error_8981++;
      snprintf(s, 1024u, "receive a error nonce. total = %u\n", v6);
      applog(1, s, 0);
    }

    return -1;
  }
}
