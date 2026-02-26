int __fastcall write_hash_ID_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  int v3; // r4
  char s[1024]; // [sp+18h] [bp+10h] BYREF
  int v9; // [sp+418h] [bp+410h]
  int v10; // [sp+41Ch] [bp+414h]
  int v11; // [sp+420h] [bp+418h]
  int v12; // [sp+424h] [bp+41Ch]
  __int16 v13; // [sp+428h] [bp+420h]
  unsigned __int8 v14[4]; // [sp+42Ch] [bp+424h]
  __int16 v15; // [sp+430h] [bp+428h]
  char v16; // [sp+434h] [bp+42Ch]
  unsigned __int8 i; // [sp+435h] [bp+42Dh]
  __int16 v18; // [sp+436h] [bp+42Eh]
  _BYTE v19[4]; // [sp+438h] [bp+430h] BYREF

  v16 = 16;
  v15 = 255;
  *(_WORD *)v14 = 255;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v18 = 34;
  for ( i = 0; i <= 11u; ++i )
  {
    v18 += *(unsigned __int8 *)(i + a3);
  }

  LOBYTE(v15) = HIBYTE(v18);
  HIBYTE(v15) = v18;
  LOWORD(v9) = -21931;
  BYTE2(v9) = v16;
  HIBYTE(v9) = 18;
  for ( i = 0; i <= 11u; ++i )
  {
    v19[i - 28] = *(_BYTE *)(i + a3);
  }

  v13 = v15;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 17u; ++i )
  {
    write_pic(a2, a1, v19[i - 32]);
  }

  usleep(400000u);
  for ( i = 0; i <= 1u; ++i )
  {
    v3 = i;
    v14[v3] = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  if ( v14[0] == 18 && v14[1] == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "write_hash_ID_PIC16F1704");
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
        "write_hash_ID_PIC16F1704",
        v14[0],
        v14[1]);
      applog(2, s, 0);
    }

    return 0;
  }
}
