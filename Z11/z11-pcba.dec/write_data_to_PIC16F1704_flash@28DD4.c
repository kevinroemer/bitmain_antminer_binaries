int __fastcall write_data_to_PIC16F1704_flash(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned __int8 *a3,
        signed int a4)
{
  int v4; // r4
  char s[1024]; // [sp+24h] [bp+14h] BYREF
  int v12; // [sp+424h] [bp+414h]
  _DWORD v13[2]; // [sp+428h] [bp+418h] BYREF
  int v14; // [sp+430h] [bp+420h]
  char v15; // [sp+434h] [bp+424h]
  __int16 v16; // [sp+438h] [bp+428h]
  int v17; // [sp+43Ch] [bp+42Ch]
  char v18; // [sp+443h] [bp+433h]
  unsigned __int8 v19; // [sp+444h] [bp+434h]
  unsigned __int8 i; // [sp+445h] [bp+435h]
  __int16 v21; // [sp+446h] [bp+436h]
  _BYTE v22[4]; // [sp+448h] [bp+438h] BYREF

  v19 = 6;
  v16 = 255;
  v14 = 255;
  v15 = 0;
  v21 = 0;
  v12 = 0;
  v13[0] = 0;
  v13[1] = 0;
  v18 = 0;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(s, 1024u, "\n--- %s\n", "write_data_to_PIC16F1704_flash");
      applog(4, s, 0);
    }
  }

  v21 = a4 + a4 + v19 + 51;
  for ( i = 0; i < a4; ++i )
  {
    v21 += a3[i];
  }

  LOBYTE(v16) = HIBYTE(v21);
  HIBYTE(v16) = v21;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(
      s,
      1024u,
      "--- %s: crc_data[0] = 0x%x, crc_data[1] = 0x%x\n",
      "write_data_to_PIC16F1704_flash",
      (unsigned __int8)v16,
      HIBYTE(v16));
    applog(2, s, 0);
  }

  LOWORD(v12) = -21931;
  BYTE2(v12) = v19 + a4;
  HIBYTE(v12) = 51;
  LOBYTE(v13[0]) = 0;
  BYTE1(v13[0]) = a4;
  memcpy((char *)v13 + 2, a3, a4);
  v22[a4 - 30] = v16;
  v22[a4 - 29] = HIBYTE(v16);
  for ( i = 0; i < a4 + 8; ++i )
  {
    printf("%02x ", (unsigned __int8)v22[i - 36]);
  }

  putchar(10);
  v17 = a4 + v19 + 2;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i < v17; ++i )
  {
    write_pic(a2, a1, v22[i - 36]);
  }

  usleep(200000u);
  for ( i = 0; i <= 4u; ++i )
  {
    v4 = i;
    *((_BYTE *)&v14 + v4) = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  for ( i = 0; i <= 4u; ++i )
  {
    printf("%02x ", (unsigned __int8)v22[i - 24]);
  }

  putchar(10);
  if ( (unsigned __int8)v14 == 5 && BYTE1(v14) == 51 && BYTE2(v14) == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "\n--- %s ok\n\n", "write_data_to_PIC16F1704_flash");
      applog(2, s, 0);
    }

    return 1;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level >= 0 )
    {
      snprintf(
        s,
        1024u,
        "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x\n\n",
        "write_data_to_PIC16F1704_flash",
        (unsigned __int8)v14,
        BYTE1(v14),
        BYTE2(v14));
      applog(0, s, 0);
    }

    return 0;
  }
}
