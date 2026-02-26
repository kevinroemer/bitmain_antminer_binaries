int __fastcall send_data_to_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  int v3; // r4
  char s[1024]; // [sp+1Ch] [bp+14h] BYREF
  int v9; // [sp+41Ch] [bp+414h]
  int v10; // [sp+420h] [bp+418h]
  int v11; // [sp+424h] [bp+41Ch]
  int v12; // [sp+428h] [bp+420h]
  int v13; // [sp+42Ch] [bp+424h]
  __int16 v14; // [sp+430h] [bp+428h]
  unsigned __int8 v15[4]; // [sp+434h] [bp+42Ch]
  __int16 v16; // [sp+438h] [bp+430h]
  char v17; // [sp+43Ch] [bp+434h]
  unsigned __int8 i; // [sp+43Dh] [bp+435h]
  __int16 v19; // [sp+43Eh] [bp+436h]
  _BYTE v20[4]; // [sp+440h] [bp+438h] BYREF

  v17 = 20;
  v16 = 255;
  *(_WORD *)v15 = 255;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v19 = 22;
  for ( i = 0; i <= 15u; ++i )
  {
    v19 += *(unsigned __int8 *)(i + a3);
  }

  LOBYTE(v16) = HIBYTE(v19);
  HIBYTE(v16) = v19;
  LOWORD(v9) = -21931;
  BYTE2(v9) = v17;
  HIBYTE(v9) = 2;
  for ( i = 0; i <= 15u; ++i )
  {
    v20[i - 32] = *(_BYTE *)(i + a3);
  }

  v14 = v16;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 21u; ++i )
  {
    write_pic(a1, a2, v20[i - 36]);
  }

  usleep(100000u);
  for ( i = 0; i <= 1u; ++i )
  {
    v3 = i;
    v15[v3] = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( v15[0] == 2 && v15[1] == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "send_data_to_PIC16F1704");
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
        "send_data_to_PIC16F1704",
        v15[0],
        v15[1]);
      applog(2, s, 0);
    }

    return 0;
  }
}
