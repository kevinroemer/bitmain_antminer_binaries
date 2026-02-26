void set_lowprio()
{
  if ( !nice(10) && (use_syslog || opt_log_output || opt_log_level > 5) )
  {
    set_lowprio_0();
  }
}
