void __cdecl scanfreq_print_bad_chip(int chain)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  int n; // [sp+814h] [bp+80Ch]
  int bad_chips; // [sp+818h] [bp+810h]
  int bad_core; // [sp+81Ch] [bp+814h]
  int m; // [sp+820h] [bp+818h]
  int i; // [sp+824h] [bp+81Ch]

  n = scanfreq_info.AsicWorkCount / 208;
  g_logfile_no_datetime = 1;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "-----------Chips not return all nonce -----------\n", chain);
    applog(5, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "------------------ Chain[%d] ------------------\n", chain);
    applog(5, tmp42, 0);
  }

  for ( i = 0; scanfreq_info.AsicNum > i; ++i )
  {
    if ( scanfreq_info.asic_nonce_num[chain][i] < scanfreq_info.AsicWorkCount )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "asic[%02d]=%02d\n", i, scanfreq_info.asic_nonce_num[chain][i]);
        applog(5, tmp42, 0);
      }

      bad_core = 0;
      for ( m = 0; m <= 207; ++m )
      {
        if ( scanfreq_info.asic_core_nonce_num[chain][i][m] != n )
        {
          if ( (++bad_core & 7) == 0 && (use_syslog || opt_log_output || opt_log_level > 4) )
          {
            strcpy(tmp42, "\n");
            applog(5, tmp42, 0);
          }

          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "CORE[%03d]=%02d ", m, scanfreq_info.asic_core_nonce_num[chain][i][m]);
            applog(5, tmp42, 0);
          }
        }
      }

      if ( bad_core > 0 && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        strcpy(tmp42, "\n\n");
        applog(5, tmp42, 0);
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "nonce < 180 chips:\n");
    applog(5, tmp42, 0);
  }

  bad_chips = 0;
  for ( i = 0; scanfreq_info.AsicNum > i; ++i )
  {
    if ( scanfreq_info.asic_nonce_num[chain][i] <= 179 )
    {
      if ( (++bad_chips & 7) == 0 && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        strcpy(tmp42, "\n");
        applog(5, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "%02d ", i);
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
