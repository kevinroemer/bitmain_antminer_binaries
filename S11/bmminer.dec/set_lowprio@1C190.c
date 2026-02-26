int set_lowprio()
{
  int result; // r0

  result = nice(10);
  if ( !result && (use_syslog || opt_log_output || opt_log_level > 5) )
  {
    return set_lowprio_part_17();
  }

  return result;
}
