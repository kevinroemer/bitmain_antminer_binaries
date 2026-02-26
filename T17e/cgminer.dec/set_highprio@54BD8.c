void set_highprio()
{
  char tmp42[2048]; // [sp+4h] [bp-808h] BYREF
  int ret; // [sp+804h] [bp-8h]

  ret = nice(-10);
  if ( !ret && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Unable to set thread to high priority");
    applog(7, tmp42, 0);
  }
}
