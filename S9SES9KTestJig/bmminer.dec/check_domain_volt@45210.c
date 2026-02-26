void check_domain_volt()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int ret; // [sp+80Ch] [bp+804h]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "in %s @line %d", "check_domain_volt", 8345);
    applog(5, tmp42, 0);
  }

  while ( 1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "in %s @line %d==========prress enter to continue==========", "check_domain_volt", 8349);
      applog(5, tmp42, 0);
    }

    ret = getchar();
    if ( ret == 10 )
    {
      break;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "in %s @line %d==========prress enter to continue==========", "check_domain_volt", 8352);
      applog(5, tmp42, 0);
    }

    usleep(1000000u);
  }
}
