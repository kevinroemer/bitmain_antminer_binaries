void set_lowprio()
{
  char tmp42[2048]; // [sp+4h] [bp-808h] BYREF
  int ret; // [sp+804h] [bp-8h]

  ret = nice(10);
  if ( !ret && (use_syslog || opt_log_output || opt_log_level > 5) )
  {
    strcpy(tmp42, "Unable to set thread to low priority");
    applog(6, tmp42, 0);
  }
}
