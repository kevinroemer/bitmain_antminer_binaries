int __fastcall read_PIC16F1705_iic_slave(unsigned __int8 a1, unsigned __int8 a2, int a3, unsigned __int8 a4)
{
  int v4; // r4
  char v11[1124]; // [sp+18h] [bp+10h] BYREF
  _BYTE s[100]; // [sp+47Ch] [bp+474h] BYREF
  __int16 v13; // [sp+4E0h] [bp+4D8h]
  unsigned __int8 v14; // [sp+4E4h] [bp+4DCh]
  unsigned __int8 i; // [sp+4E5h] [bp+4DDh]
  __int16 v16; // [sp+4E6h] [bp+4DEh]
  _BYTE v17[4]; // [sp+4E8h] [bp+4E0h] BYREF

  v14 = a4 + 4;
  v13 = 255;
  memset(s, 0, sizeof(s));
  s[0] = -1;
  v16 = 0;
  memset(&v11[1024], 0, 100u);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v11, 1024u, "--- %s\n", "read_PIC16F1705_iic_slave");
    applog(2, v11, 0);
  }

  v16 = v14 + 38;
  for ( i = 0; i < (unsigned int)a4; ++i )
  {
    v16 += *(unsigned __int8 *)(i + a3);
  }

  LOBYTE(v13) = HIBYTE(v16);
  HIBYTE(v13) = v16;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(
      v11,
      1024u,
      "--- %s: crc_data[0] = 0x%x, crc_data[1] = 0x%x\n",
      "read_PIC16F1705_iic_slave",
      (unsigned __int8)v13,
      HIBYTE(v13));
    applog(2, v11, 0);
  }

  v11[1024] = 85;
  v11[1025] = -86;
  v11[1026] = v14;
  v11[1027] = 38;
  for ( i = 0; i < (unsigned int)a4; ++i )
  {
    v17[i - 204] = *(_BYTE *)(i + a3);
  }

  v17[a4 - 204] = v13;
  v17[a4 - 203] = HIBYTE(v13);
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i < v14 + 2; ++i )
  {
    write_pic(a1, a2, v17[i - 208]);
  }

  usleep(200000u);
  for ( i = 0; i < *(unsigned __int8 *)(a3 + 2) + 3; ++i )
  {
    v4 = i;
    s[v4] = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  if ( s[1] == 38 && s[2] == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v11, 1024u, "--- %s ok\n\n", "read_PIC16F1705_iic_slave");
      applog(2, v11, 0);
    }

    return 1;
  }
  else
  {
    for ( i = 0; i < *(unsigned __int8 *)(a3 + 2) + 3; ++i )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          v11,
          1024u,
          "--- %s failed! read_back_data[%d] = 0x%02x\n\n",
          "read_PIC16F1705_iic_slave",
          i,
          (unsigned __int8)v17[i - 108]);
        applog(2, v11, 0);
      }
    }

    return 0;
  }
}
