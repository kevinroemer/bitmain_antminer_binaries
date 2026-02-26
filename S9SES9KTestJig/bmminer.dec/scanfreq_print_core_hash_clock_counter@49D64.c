void scanfreq_print_core_hash_clock_counter()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  int m; // [sp+808h] [bp+800h]
  int chain; // [sp+80Ch] [bp+804h]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "----------- Chip 0 hash clock counter -----------\n", chain);
    applog(5, tmp42, 0);
  }

  g_logfile_no_datetime = 1;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "--- Chain[%d] ---\n", chain);
        applog(5, tmp42, 0);
      }

      for ( m = 0; m <= 207; ++m )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "CORE[%03d]=%08x ", m, core_hash_clock_counter[chain][0][m]);
          applog(5, tmp42, 0);
        }

        if ( (((_BYTE)m + 1) & 7) == 0 && (use_syslog || opt_log_output || opt_log_level > 4) )
        {
          strcpy(tmp42, "\n");
          applog(5, tmp42, 0);
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "\n\n");
        applog(5, tmp42, 0);
      }
    }
  }

  g_logfile_no_datetime = 0;
}
