int __fastcall enable_PIC16F1704_dc_dc(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v3; // r4
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  __int16 v9; // [sp+414h] [bp+40Ch]
  char v10; // [sp+416h] [bp+40Eh]
  char v11; // [sp+417h] [bp+40Fh]
  unsigned __int8 v12; // [sp+418h] [bp+410h]
  char v13; // [sp+419h] [bp+411h]
  char v14; // [sp+41Ah] [bp+412h]
  unsigned __int8 v15[4]; // [sp+41Ch] [bp+414h]
  char v16; // [sp+420h] [bp+418h]
  char v17; // [sp+421h] [bp+419h]
  __int16 v18; // [sp+424h] [bp+41Ch]
  char v19; // [sp+426h] [bp+41Eh]
  unsigned __int8 i; // [sp+427h] [bp+41Fh]
  _BYTE v21[4]; // [sp+428h] [bp+420h] BYREF

  v19 = 5;
  *(_WORD *)v15 = 255;
  v9 = -21931;
  v11 = 21;
  v18 = a3 + 26;
  v16 = HIBYTE(v18);
  v17 = a3 + 26;
  v10 = 5;
  v12 = a3;
  v13 = HIBYTE(v18);
  v14 = a3 + 26;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 6u; ++i )
  {
    write_pic(a2, a1, v21[i - 20]);
  }

  usleep(100000u);
  for ( i = 0; i <= 1u; ++i )
  {
    v3 = i;
    v15[v3] = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( v15[0] == 21 && v15[1] == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "enable_PIC16F1704_dc_dc");
      applog(2, s, 0);
    }

    usleep(500000u);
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
        "enable_PIC16F1704_dc_dc",
        v15[0],
        v15[1]);
      applog(2, s, 0);
    }

    return 0;
  }
}
