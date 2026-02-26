int __fastcall bm1744_app_exit(int a1)
{
  int result; // r0
  char s[1024]; // [sp+Ch] [bp+4h] BYREF
  int i; // [sp+40Ch] [bp+404h]

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s[%d]\n", "bm1744_app_exit", 1290);
    a1 = applog(2, s, 0);
  }

  reg_scan_exit(a1);
  for ( i = 0; i <= 0; ++i )
  {
    pthread_cancel(g_chain[8 * i + 6]);
    pthread_join(g_chain[8 * i + 6], nullptr);
  }

  pthread_cancel(p_scanhash);
  result = pthread_join(p_scanhash, nullptr);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s[%d]\n", "bm1744_app_exit", 1301);
    return applog(2, s, 0);
  }

  return result;
}
