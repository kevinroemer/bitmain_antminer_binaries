int __fastcall get_PIC16F1704_freq(unsigned __int8 a1, unsigned __int8 a2, unsigned __int16 *a3)
{
  int v3; // r4
  char s[1024]; // [sp+28h] [bp+10h] BYREF
  int v10; // [sp+428h] [bp+410h]
  char v11; // [sp+42Ch] [bp+414h]
  char v12; // [sp+42Dh] [bp+415h]
  int v13; // [sp+430h] [bp+418h]
  __int16 v14; // [sp+434h] [bp+41Ch]
  __int16 v15; // [sp+438h] [bp+420h]
  unsigned __int16 v16; // [sp+43Ch] [bp+424h]
  char v17; // [sp+43Eh] [bp+426h]
  unsigned __int8 i; // [sp+43Fh] [bp+427h]
  _BYTE v19[4]; // [sp+440h] [bp+428h] BYREF

  v17 = 4;
  v15 = 10496;
  v13 = 255;
  v14 = 0;
  v10 = 621062741;
  v16 = 41;
  v11 = 0;
  v12 = 41;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a2, a1, v19[i - 24]);
  }

  usleep((__useconds_t)&unk_493E0);
  for ( i = 0; i <= 5u; ++i )
  {
    v3 = i;
    *((_BYTE *)&v13 + v3) = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(
      s,
      1024u,
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x, re"
      "ad_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n",
      "get_PIC16F1704_freq",
      (unsigned __int8)v13,
      BYTE1(v13),
      BYTE2(v13),
      HIBYTE(v13),
      (unsigned __int8)v14,
      HIBYTE(v14));
    applog(2, s, 0);
  }

  if ( BYTE1(v13) == 37 && (unsigned __int8)v13 == 6 )
  {
    v16 = HIBYTE(v13) + BYTE2(v13) + BYTE1(v13) + (unsigned __int8)v13;
    if ( HIBYTE(v16) == (unsigned __int8)v14 && (unsigned __int8)v16 == HIBYTE(v14) )
    {
      *a3 = _byteswap_ushort(HIWORD(v13));
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s ok, freq = %d\n\n", "get_PIC16F1704_freq", *a3);
        applog(2, s, 0);
      }

      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s failed! crc = 0x%04x\n\n", "get_PIC16F1704_freq", v16);
        applog(2, s, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s failed!\n\n", "get_PIC16F1704_freq");
      applog(2, s, 0);
    }

    return 0;
  }
}
