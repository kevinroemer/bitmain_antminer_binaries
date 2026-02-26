int __fastcall save_freq_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2, unsigned __int16 a3)
{
  __int16 v3; // r2
  int v4; // r4
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  int v11; // [sp+414h] [bp+40Ch]
  char v12; // [sp+418h] [bp+410h]
  char v13; // [sp+419h] [bp+411h]
  char v14; // [sp+41Ah] [bp+412h]
  char v15; // [sp+41Bh] [bp+413h]
  unsigned __int8 v16[4]; // [sp+41Ch] [bp+414h]
  char v17; // [sp+420h] [bp+418h]
  char v18; // [sp+421h] [bp+419h]
  __int16 v19; // [sp+424h] [bp+41Ch]
  char v20; // [sp+426h] [bp+41Eh]
  unsigned __int8 i; // [sp+427h] [bp+41Fh]
  _BYTE v22[4]; // [sp+428h] [bp+420h] BYREF

  v20 = 6;
  *(_WORD *)v16 = 255;
  v11 = 604416597;
  v3 = HIBYTE(a3) + 6;
  v19 = (unsigned __int8)a3 + v3 + 36;
  v17 = HIBYTE(v19);
  v18 = a3 + v3 + 36;
  v12 = HIBYTE(a3);
  v13 = a3;
  v14 = HIBYTE(v19);
  v15 = v18;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 7u; ++i )
  {
    write_pic(a2, a1, v22[i - 20]);
  }

  usleep((__useconds_t)&unk_493E0);
  for ( i = 0; i <= 1u; ++i )
  {
    v4 = i;
    v16[v4] = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  if ( v16[0] == 36 && v16[1] == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "save_freq_PIC16F1704");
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
        "save_freq_PIC16F1704",
        v16[0],
        v16[1]);
      applog(2, s, 0);
    }

    return 0;
  }
}
