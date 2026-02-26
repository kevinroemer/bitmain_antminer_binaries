int x86_tty_close()
{
  int result; // r0
  char s[1024]; // [sp+4h] [bp+4h] BYREF
  int i; // [sp+404h] [bp+404h]

  for ( i = 0; i <= 0; ++i )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "uart close %s\n", (const char *)&g_chain[8 * i + 1] + 1);
      applog(2, s, 0);
    }

    result = uart_close(g_chain[8 * i]);
  }

  return result;
}
