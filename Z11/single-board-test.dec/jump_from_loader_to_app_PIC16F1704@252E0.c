int __fastcall jump_from_loader_to_app_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // r4
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  int v8; // [sp+414h] [bp+40Ch]
  char v9; // [sp+418h] [bp+410h]
  char v10; // [sp+419h] [bp+411h]
  _WORD v11[5]; // [sp+41Ch] [bp+414h]
  char v12; // [sp+426h] [bp+41Eh]
  unsigned __int8 i; // [sp+427h] [bp+41Fh]
  _BYTE v14[4]; // [sp+428h] [bp+420h] BYREF

  v12 = 4;
  v11[2] = 2560;
  v11[0] = 255;
  v8 = 100969045;
  v11[4] = 10;
  v9 = 0;
  v10 = 10;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a2, a1, v14[i - 20]);
  }

  usleep(100000u);
  for ( i = 0; i <= 1u; ++i )
  {
    v2 = i;
    *((_BYTE *)v11 + v2) = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&unk_493E0);
  if ( LOBYTE(v11[0]) == 6 && HIBYTE(v11[0]) == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "jump_from_loader_to_app_PIC16F1704");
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
        "jump_from_loader_to_app_PIC16F1704",
        LOBYTE(v11[0]),
        HIBYTE(v11[0]));
      applog(2, s, 0);
    }

    return 0;
  }
}
