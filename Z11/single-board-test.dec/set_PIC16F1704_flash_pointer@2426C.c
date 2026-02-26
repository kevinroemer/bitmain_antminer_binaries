int __fastcall set_PIC16F1704_flash_pointer(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  __int16 v4; // r2
  int v5; // r4
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  int v12; // [sp+414h] [bp+40Ch]
  unsigned __int8 v13; // [sp+418h] [bp+410h]
  unsigned __int8 v14; // [sp+419h] [bp+411h]
  char v15; // [sp+41Ah] [bp+412h]
  char v16; // [sp+41Bh] [bp+413h]
  unsigned __int8 v17[4]; // [sp+41Ch] [bp+414h]
  char v18; // [sp+420h] [bp+418h]
  char v19; // [sp+421h] [bp+419h]
  __int16 v20; // [sp+424h] [bp+41Ch]
  char v21; // [sp+426h] [bp+41Eh]
  unsigned __int8 i; // [sp+427h] [bp+41Fh]
  _BYTE v23[4]; // [sp+428h] [bp+420h] BYREF

  v21 = 6;
  *(_WORD *)v17 = 255;
  v12 = 17214037;
  v4 = a3 + 6;
  v20 = a4 + v4 + 1;
  v18 = HIBYTE(v20);
  v19 = a4 + v4 + 1;
  v13 = a3;
  v14 = a4;
  v15 = HIBYTE(v20);
  v16 = v19;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 7u; ++i )
  {
    write_pic(a1, a2, v23[i - 20]);
  }

  usleep(100000u);
  for ( i = 0; i <= 1u; ++i )
  {
    v5 = i;
    v17[v5] = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( v17[0] == 1 && v17[1] == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "set_PIC16F1704_flash_pointer");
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
        "set_PIC16F1704_flash_pointer",
        v17[0],
        v17[1]);
      applog(2, s, 0);
    }

    return 0;
  }
}
