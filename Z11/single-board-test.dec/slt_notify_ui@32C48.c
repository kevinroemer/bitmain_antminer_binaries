int __fastcall slt_notify_ui(int result, int a2)
{
  char s[1024]; // [sp+10h] [bp+8h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "pass %d bin %d\n", result, a2);
    return applog(2, s, 0);
  }

  return result;
}
