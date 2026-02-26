void scanfreq_print_nonce_zero_core_chip()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  int m; // [sp+804h] [bp+804h]
  int chain; // [sp+808h] [bp+808h]
  int i; // [sp+80Ch] [bp+80Ch]

  g_logfile_no_datetime = 1;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "-----------Chips have 0 nonce cores  -----------\n", chain);
    applog(5, tmp42, 0);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Chain[%d]\n", chain);
        applog(5, tmp42, 0);
      }

      for ( i = 0; scanfreq_info.AsicNum > i; ++i )
      {
        for ( m = 0; m <= 207; ++m )
        {
          if ( !scanfreq_info.asic_core_nonce_num[chain][i][m] )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(tmp42, 2048u, "asic[%d] ", i);
              applog(5, tmp42, 0);
            }

            break;
          }
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "\n");
        applog(5, tmp42, 0);
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "\n\n\n");
    applog(5, tmp42, 0);
  }

  g_logfile_no_datetime = 0;
}
