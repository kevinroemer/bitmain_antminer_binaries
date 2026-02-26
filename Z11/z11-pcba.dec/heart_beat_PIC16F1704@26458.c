int __fastcall heart_beat_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // r4
  char s[1024]; // [sp+8h] [bp+8h] BYREF
  int v8; // [sp+408h] [bp+408h]
  char v9; // [sp+40Ch] [bp+40Ch]
  char v10; // [sp+40Dh] [bp+40Dh]
  int v11; // [sp+410h] [bp+410h]
  __int16 v12; // [sp+414h] [bp+414h]
  __int16 v13; // [sp+418h] [bp+418h]
  __int16 v14; // [sp+41Ch] [bp+41Ch]
  char v15; // [sp+41Eh] [bp+41Eh]
  unsigned __int8 i; // [sp+41Fh] [bp+41Fh]
  _BYTE v17[4]; // [sp+420h] [bp+420h] BYREF

  v15 = 4;
  v13 = 6656;
  v11 = 255;
  v12 = 0;
  v8 = 369404501;
  v14 = 26;
  v9 = 0;
  v10 = 26;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a2, a1, v17[i - 24]);
  }

  usleep(100000u);
  for ( i = 0; i <= 5u; ++i )
  {
    v2 = i;
    *((_BYTE *)&v11 + v2) = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( BYTE1(v11) == 22 && BYTE2(v11) == 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s ok\n\n", "heart_beat_PIC16F1704");
      applog(2, s, 0);
    }

    return 1;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "--- %s failed!\n\n", "heart_beat_PIC16F1704");
      applog(2, s, 0);
    }

    return 0;
  }
}
