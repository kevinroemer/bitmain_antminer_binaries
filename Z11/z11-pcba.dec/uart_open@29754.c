int __fastcall uart_open(const char *a1, _DWORD *a2)
{
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  _DWORD *v4; // [sp+414h] [bp+40Ch]

  v4 = a2;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s name=%s baudrate=%d\n", "uart_open", a1, *v4);
    applog(2, s, 0);
  }

  return 0;
}
