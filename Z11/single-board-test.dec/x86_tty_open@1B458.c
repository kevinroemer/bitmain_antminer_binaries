int __fastcall x86_tty_open(int a1, int a2)
{
  char s[1024]; // [sp+Ch] [bp+Ch] BYREF
  _DWORD v6[4]; // [sp+40Ch] [bp+40Ch] BYREF
  char v7; // [sp+41Ch] [bp+41Ch]
  int v8; // [sp+420h] [bp+420h]
  int v9; // [sp+424h] [bp+424h]
  int v10; // [sp+428h] [bp+428h]
  int i; // [sp+42Ch] [bp+42Ch]

  v6[0] = a2;
  v6[1] = 0;
  v6[2] = 8;
  v6[3] = 1;
  v7 = 78;
  v8 = 0;
  v9 = 1024;
  for ( i = 0; ; ++i )
  {
    if ( i > 0 )
    {
      return 0;
    }

    sprintf((char *)&g_chain[8 * i + 1] + 1, "ttyUSB%d", a1);
    v10 = uart_open((char *)&g_chain[8 * i + 1] + 1, v6);
    if ( v10 < 0 )
    {
      break;
    }

    g_chain[8 * i] = v10;
    LOBYTE(g_chain[8 * i + 1]) = i;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 0 )
  {
    snprintf(s, 1024u, "open chain%d failed\n", i);
    applog(1, s, 0);
  }

  return -1;
}
