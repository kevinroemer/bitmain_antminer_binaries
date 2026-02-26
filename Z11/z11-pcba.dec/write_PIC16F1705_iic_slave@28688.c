int __fastcall write_PIC16F1705_iic_slave(unsigned __int8 a1, unsigned __int8 a2, int a3, unsigned __int8 a4)
{
  int v4; // r4
  char v11[1124]; // [sp+2Ch] [bp+14h] BYREF
  int v12; // [sp+490h] [bp+478h]
  unsigned __int8 v13; // [sp+494h] [bp+47Ch]
  __int16 v14; // [sp+498h] [bp+480h]
  unsigned __int8 v15; // [sp+49Ch] [bp+484h]
  unsigned __int8 i; // [sp+49Dh] [bp+485h]
  __int16 v17; // [sp+49Eh] [bp+486h]
  _BYTE vars0[16]; // [sp+4A0h] [bp+488h] BYREF

  v15 = a4 + 4;
  v14 = 255;
  v12 = 255;
  v13 = 0;
  v17 = 0;
  memset(&v11[1024], 0, 100u);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v11, 1024u, "--- %s\n", "write_PIC16F1705_iic_slave");
    applog(2, v11, 0);
  }

  v17 = v15 + 38;
  for ( i = 0; i < (unsigned int)a4; ++i )
  {
    v17 += *(unsigned __int8 *)(i + a3);
  }

  LOBYTE(v14) = HIBYTE(v17);
  HIBYTE(v14) = v17;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(
      v11,
      1024u,
      "--- %s: crc_data[0] = 0x%x, crc_data[1] = 0x%x\n",
      "write_PIC16F1705_iic_slave",
      (unsigned __int8)v14,
      HIBYTE(v14));
    applog(2, v11, 0);
  }

  v11[1024] = 85;
  v11[1025] = -86;
  v11[1026] = v15;
  v11[1027] = 38;
  for ( i = 0; i < (unsigned int)a4; ++i )
  {
    vars0[i - 112] = *(_BYTE *)(i + a3);
  }

  vars0[a4 - 112] = v14;
  vars0[a4 - 111] = HIBYTE(v14);
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i < v15 + 2; ++i )
  {
    write_pic(a1, a2, vars0[i - 116]);
  }

  usleep(200000u);
  for ( i = 0; i <= 4u; ++i )
  {
    v4 = i;
    *((_BYTE *)&v12 + v4) = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  if ( BYTE1(v12) == 38 && BYTE2(v12) == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v11, 1024u, "--- %s ok\n\n", "write_PIC16F1705_iic_slave");
      applog(2, v11, 0);
    }

    return 1;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(
        v11,
        1024u,
        "--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x, read_back_dat"
        "a[3] = 0x%02x, read_back_data[4] = 0x%02x\n"
        "\n",
        "write_PIC16F1705_iic_slave",
        (unsigned __int8)v12,
        BYTE1(v12),
        BYTE2(v12),
        HIBYTE(v12),
        v13);
      applog(2, v11, 0);
    }

    return 0;
  }
}
