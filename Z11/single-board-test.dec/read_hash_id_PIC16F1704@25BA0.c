int __fastcall read_hash_id_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  int v3; // r4
  char s[1024]; // [sp+78h] [bp+38h] BYREF
  int v10; // [sp+478h] [bp+438h]
  char v11; // [sp+47Ch] [bp+43Ch]
  char v12; // [sp+47Dh] [bp+43Dh]
  int v13; // [sp+480h] [bp+440h]
  int v14; // [sp+484h] [bp+444h]
  int v15; // [sp+488h] [bp+448h]
  int v16; // [sp+48Ch] [bp+44Ch]
  __int16 v17; // [sp+490h] [bp+450h]
  unsigned __int16 v18; // [sp+494h] [bp+454h]
  char v19; // [sp+496h] [bp+456h]
  unsigned __int8 i; // [sp+497h] [bp+457h]
  _BYTE v21[4]; // [sp+498h] [bp+458h] BYREF

  v19 = 4;
  v17 = 5888;
  v13 = 255;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v10 = 319072853;
  v18 = 23;
  v11 = 0;
  v12 = 23;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, v21[i - 32]);
  }

  usleep(200000u);
  for ( i = 0; i <= 15u; ++i )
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
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x,\t\t"
      "read_back_data[4] = 0x%x, read_back_data[5] = 0x%x, read_back_data[6] = 0x%x, read_back_data[7] = 0x%x,\t\tread_ba"
      "ck_data[8] = 0x%x, read_back_data[9] = 0x%x, read_back_data[10] = 0x%x, read_back_data[11] = 0x%x,\t\tread_back_da"
      "ta[12] = 0x%x, read_back_data[13] = 0x%x, read_back_data[14] = 0x%x, read_back_data[15] = 0x%x\n",
      "read_hash_id_PIC16F1704",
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
      HIBYTE(v16));
    applog(2, s, 0);
  }

  if ( BYTE1(v13) == 19 && (unsigned __int8)v13 == 16 )
  {
    v18 = BYTE1(v16)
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
    if ( HIBYTE(v18) == BYTE2(v16) && (unsigned __int8)v18 == HIBYTE(v16) )
    {
      for ( i = 0; i <= 11u; ++i )
      {
        *(_BYTE *)(i + a3) = v21[i - 22];
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s ok\n\n", "read_hash_id_PIC16F1704");
        applog(2, s, 0);
      }

      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s failed! crc = 0x%04x\n\n", "read_hash_id_PIC16F1704", v18);
        applog(2, s, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s failed!\n\n", "read_hash_id_PIC16F1704");
      applog(2, s, 0);
    }

    return 0;
  }
}
