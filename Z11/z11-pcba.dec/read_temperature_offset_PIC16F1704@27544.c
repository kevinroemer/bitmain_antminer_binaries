int __fastcall read_temperature_offset_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  int v3; // r4
  char s[1024]; // [sp+5Ch] [bp+2Ch] BYREF
  int v10; // [sp+45Ch] [bp+42Ch]
  char v11; // [sp+460h] [bp+430h]
  char v12; // [sp+461h] [bp+431h]
  int v13; // [sp+464h] [bp+434h]
  int v14; // [sp+468h] [bp+438h]
  int v15; // [sp+46Ch] [bp+43Ch]
  __int16 v16; // [sp+470h] [bp+440h]
  unsigned __int16 v17; // [sp+474h] [bp+444h]
  char v18; // [sp+476h] [bp+446h]
  unsigned __int8 i; // [sp+477h] [bp+447h]
  _BYTE v20[4]; // [sp+478h] [bp+448h] BYREF

  v18 = 4;
  v16 = 9984;
  v13 = 255;
  v14 = 0;
  v15 = 0;
  v10 = 587508309;
  v17 = 39;
  v11 = 0;
  v12 = 39;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, v20[i - 28]);
  }

  usleep(200000u);
  for ( i = 0; i <= 11u; ++i )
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
      "_back_data[8] = 0x%x, read_back_data[9] = 0x%x, read_back_data[10] = 0x%x, read_back_data[11] = 0x%x\n",
      "read_temperature_offset_PIC16F1704",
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
      HIBYTE(v15));
    applog(2, s, 0);
  }

  if ( BYTE1(v13) == 35 && (unsigned __int8)v13 == 12 )
  {
    v17 = BYTE1(v15)
        + (unsigned __int8)v15
        + HIBYTE(v14)
        + BYTE2(v14)
        + BYTE1(v14)
        + (unsigned __int8)v14
        + HIBYTE(v13)
        + BYTE2(v13)
        + BYTE1(v13)
        + (unsigned __int8)v13;
    if ( HIBYTE(v17) == BYTE2(v15) && (unsigned __int8)v17 == HIBYTE(v15) )
    {
      for ( i = 0; i <= 7u; ++i )
      {
        *(_BYTE *)(i + a3) = v20[i - 18];
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s ok\n\n", "read_temperature_offset_PIC16F1704");
        applog(2, s, 0);
      }

      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "--- %s failed! crc = 0x%04x\n\n", "read_temperature_offset_PIC16F1704", v17);
        applog(2, s, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s failed!\n\n", "read_temperature_offset_PIC16F1704");
      applog(2, s, 0);
    }

    return 0;
  }
}
