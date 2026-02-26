int __fastcall read_data_from_PIC16F1704_flash(unsigned __int8 a1, unsigned __int8 a2, void *a3, unsigned __int8 a4)
{
  int v4; // r4
  char v11[1024]; // [sp+20h] [bp+10h] BYREF
  int v12; // [sp+420h] [bp+410h]
  int v13; // [sp+424h] [bp+414h]
  _BYTE s[40]; // [sp+428h] [bp+418h] BYREF
  __int16 v15; // [sp+450h] [bp+440h]
  unsigned __int8 v16; // [sp+454h] [bp+444h]
  unsigned __int8 i; // [sp+455h] [bp+445h]
  unsigned __int16 v18; // [sp+456h] [bp+446h]
  _BYTE v19[4]; // [sp+458h] [bp+448h] BYREF

  v16 = 6;
  v15 = 255;
  memset(s, 0, sizeof(s));
  s[0] = -1;
  v18 = 0;
  v12 = 0;
  v13 = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v11, 1024u, "\n--- %s\n", "read_data_from_PIC16F1704_flash");
    applog(2, v11, 0);
  }

  v18 = a4 + v16 + 52;
  LOBYTE(v15) = HIBYTE(v18);
  HIBYTE(v15) = a4 + v16 + 52;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(
      v11,
      1024u,
      "--- %s: crc_data[0] = 0x%x, crc_data[1] = 0x%x\n",
      "read_data_from_PIC16F1704_flash",
      (unsigned __int8)v15,
      HIBYTE(v15));
    applog(2, v11, 0);
  }

  LOWORD(v12) = -21931;
  BYTE2(v12) = v16;
  HIBYTE(v12) = 52;
  LOBYTE(v13) = 0;
  BYTE1(v13) = a4;
  HIWORD(v13) = v15;
  for ( i = 0; i <= 7u; ++i )
  {
    printf("%02x ", (unsigned __int8)v19[i - 56]);
  }

  putchar(10);
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 7u; ++i )
  {
    write_pic(a2, a1, v19[i - 56]);
  }

  usleep(200000u);
  for ( i = 0; i < a4 + 5; ++i )
  {
    v4 = i;
    s[v4] = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  for ( i = 0; i < a4 + 5; ++i )
  {
    printf("%02x ", (unsigned __int8)v19[i - 48]);
  }

  putchar(10);
  if ( s[1] == 52 && s[0] == a4 + 5 && s[2] == 1 )
  {
    v18 = 0;
    for ( i = 0; i < a4 + 3; ++i )
    {
      v18 += (unsigned __int8)v19[i - 48];
    }

    if ( HIBYTE(v18) == (unsigned __int8)v19[a4 - 45] && (unsigned __int8)v18 == (unsigned __int8)v19[a4 - 44] )
    {
      memcpy(a3, &s[3], a4);
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v11, 1024u, "\n--- %s ok\n\n", "read_data_from_PIC16F1704_flash");
        applog(2, v11, 0);
      }

      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level >= 0 )
      {
        snprintf(v11, 1024u, "\n--- %s failed! crc = 0x%04x\n\n", "read_data_from_PIC16F1704_flash", v18);
        applog(0, v11, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level >= 0 )
    {
      snprintf(
        v11,
        1024u,
        "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x\n\n",
        "read_data_from_PIC16F1704_flash",
        s[0],
        s[1],
        s[2]);
      applog(0, v11, 0);
    }

    return 0;
  }
}
