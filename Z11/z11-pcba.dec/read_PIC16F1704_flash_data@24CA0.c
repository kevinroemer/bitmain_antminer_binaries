int __fastcall read_PIC16F1704_flash_data(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  int v3; // r4
  char s[1024]; // [sp+9Ch] [bp+4Ch] BYREF
  int v10; // [sp+49Ch] [bp+44Ch]
  char v11; // [sp+4A0h] [bp+450h]
  char v12; // [sp+4A1h] [bp+451h]
  int v13; // [sp+4A4h] [bp+454h]
  int v14; // [sp+4A8h] [bp+458h]
  int v15; // [sp+4ACh] [bp+45Ch]
  int v16; // [sp+4B0h] [bp+460h]
  int v17; // [sp+4B4h] [bp+464h]
  __int16 v18; // [sp+4B8h] [bp+468h]
  unsigned __int16 v19; // [sp+4BCh] [bp+46Ch]
  char v20; // [sp+4BEh] [bp+46Eh]
  unsigned __int8 i; // [sp+4BFh] [bp+46Fh]
  _BYTE v22[4]; // [sp+4C0h] [bp+470h] BYREF

  v20 = 4;
  v18 = 1792;
  v13 = 255;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v10 = 50637397;
  v19 = 7;
  v11 = 0;
  v12 = 7;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, v22[i - 36]);
  }

  usleep((__useconds_t)&unk_493E0);
  for ( i = 0; i <= 19u; ++i )
  {
    v3 = i;
    *((_BYTE *)&v13 + v3) = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(
      s,
      1024u,
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x, \t"
      "\tread_back_data[4] = 0x%x, read_back_data[5] = 0x%x, read_back_data[6] = 0x%x, read_back_data[7] = 0x%x, \t\tread"
      "_back_data[8] = 0x%x, read_back_data[9] = 0x%x, read_back_data[10] = 0x%x, read_back_data[11] = 0x%x, \t\tread_bac"
      "k_data[12] = 0x%x, read_back_data[13] = 0x%x, read_back_data[14] = 0x%x, read_back_data[15] = 0x%x, \t\tread_back_"
      "data[16] = 0x%x, read_back_data[17] = 0x%x, read_back_data[18] = 0x%x, read_back_data[19] = 0x%x\n",
      "read_PIC16F1704_flash_data",
      (unsigned __int8)v13,
      BYTE1(v13),
      BYTE2(v13),
      HIBYTE(v13),
      (unsigned __int8)v14,
      BYTE1(v14),
      BYTE2(v14),
      HIBYTE(v14),
      (unsigned __int8)v15,
      BYTE1(v15),
      BYTE2(v15),
      HIBYTE(v15),
      (unsigned __int8)v16,
      BYTE1(v16),
      BYTE2(v16),
      HIBYTE(v16),
      (unsigned __int8)v17,
      BYTE1(v17),
      BYTE2(v17),
      HIBYTE(v17));
    applog(2, s, 0);
  }

  usleep(100000u);
  if ( BYTE1(v13) == 3 && (unsigned __int8)v13 == 20 )
  {
    v19 = BYTE1(v17)
        + (unsigned __int8)v17
        + HIBYTE(v16)
        + BYTE2(v16)
        + BYTE1(v16)
        + (unsigned __int8)v16
        + HIBYTE(v15)
        + BYTE2(v15)
        + BYTE1(v15)
        + (unsigned __int8)v15
        + HIBYTE(v14)
        + BYTE2(v14)
        + BYTE1(v14)
        + (unsigned __int8)v14
        + HIBYTE(v13)
        + BYTE2(v13)
        + BYTE1(v13)
        + (unsigned __int8)v13;
    if ( HIBYTE(v19) == BYTE2(v17) && (unsigned __int8)v19 == HIBYTE(v17) )
    {
      for ( i = 0; i <= 15u; ++i )
      {
        *(_BYTE *)(i + a3) = v22[i - 26];
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s ok\n\n", "read_PIC16F1704_flash_data");
        applog(2, s, 0);
      }

      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s failed! crc = 0x%04x\n\n", "read_PIC16F1704_flash_data", v19);
        applog(2, s, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s failed!\n\n", "read_PIC16F1704_flash_data");
      applog(2, s, 0);
    }

    return 0;
  }
}
