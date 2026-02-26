int __fastcall write_temperature_offset_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  int v3; // r4
  char s[1024]; // [sp+1Ch] [bp+14h] BYREF
  int v9; // [sp+41Ch] [bp+414h]
  int v10; // [sp+420h] [bp+418h]
  int v11; // [sp+424h] [bp+41Ch]
  __int16 v12; // [sp+428h] [bp+420h]
  unsigned __int8 v13[4]; // [sp+42Ch] [bp+424h]
  __int16 v14; // [sp+430h] [bp+428h]
  char v15; // [sp+434h] [bp+42Ch]
  unsigned __int8 i; // [sp+435h] [bp+42Dh]
  __int16 v17; // [sp+436h] [bp+42Eh]
  _BYTE v18[4]; // [sp+438h] [bp+430h] BYREF

  v15 = 12;
  v14 = 255;
  *(_WORD *)v13 = 255;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v17 = 46;
  for ( i = 0; i <= 7u; ++i )
  {
    v17 += *(unsigned __int8 *)(i + a3);
  }

  LOBYTE(v14) = HIBYTE(v17);
  HIBYTE(v14) = v17;
  LOWORD(v9) = -21931;
  BYTE2(v9) = v15;
  HIBYTE(v9) = 34;
  for ( i = 0; i <= 7u; ++i )
  {
    v18[i - 24] = *(_BYTE *)(i + a3);
  }

  v12 = v14;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 13u; ++i )
  {
    write_pic(a1, a2, v18[i - 28]);
  }

  usleep(200000u);
  for ( i = 0; i <= 1u; ++i )
  {
    v3 = i;
    v13[v3] = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  if ( v13[0] == 34 && v13[1] == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "write_temperature_offset_PIC16F1704");
      applog(2, s, 0);
    }

    return 1;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(
        s,
        1024u,
        "--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
        "write_temperature_offset_PIC16F1704",
        v13[0],
        v13[1]);
      applog(2, s, 0);
    }

    return 0;
  }
}
