int __fastcall uart_close(int a1)
{
  char s[1024]; // [sp+10h] [bp+8h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s fd=%d\n", "uart_close", a1);
    applog(2, s, 0);
  }

  return 0;
}
