void wait_for_target_temp()
{
  char tmp42[2052]; // [sp+8h] [bp+0h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "wait for target temp %d, current temp is %d", target_temp, dev->temp_top1[1]);
    applog(5, tmp42, 0);
  }

  while ( !is_temp_adjusted_to_target() )
  {
    sleep(1u);
  }
}
