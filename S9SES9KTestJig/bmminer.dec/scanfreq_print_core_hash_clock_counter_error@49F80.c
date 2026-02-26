void scanfreq_print_core_hash_clock_counter_error()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  int error_asic[256]; // [sp+808h] [bp+800h]
  int clock_counter; // [sp+C08h] [bp+C00h]
  bool print_asic; // [sp+C0Fh] [bp+C07h]
  int error_num; // [sp+C10h] [bp+C08h]
  int i; // [sp+C14h] [bp+C0Ch]
  int error; // [sp+C18h] [bp+C10h]
  int asic; // [sp+C1Ch] [bp+C14h]
  int m; // [sp+C20h] [bp+C18h]
  int chain; // [sp+C24h] [bp+C1Ch]

  error_num = 0;
  print_asic = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "----------- hash clock counter Error Info -----------\n", chain);
    applog(5, tmp42, 0);
  }

  g_logfile_no_datetime = 1;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      error_num = 0;
      clock_counter = 16 * freq_pll_1393_0[freq_one_board[chain]].freq / 100;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "--- Chain[%d] ---\n", chain);
        applog(5, tmp42, 0);
      }

      for ( asic = 0; scanfreq_info.AsicNum > asic; ++asic )
      {
        print_asic = 0;
        error = 0;
        for ( m = 0; m <= 207; ++m )
        {
          if ( (unsigned __int8)core_hash_clock_counter[0][(chain << 8) + asic][m] != 255
            && (unsigned __int8)core_hash_clock_counter[0][(chain << 8) + asic][m] != clock_counter
            && (unsigned __int8)core_hash_clock_counter[0][(chain << 8) + asic][m] != clock_counter + 1
            && (unsigned __int8)core_hash_clock_counter[0][(chain << 8) + asic][m] != clock_counter - 1 )
          {
            if ( !print_asic )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf(tmp42, 2048u, "--- ASIC[%d] error clock counter ---\n", asic);
                applog(5, tmp42, 0);
              }

              print_asic = 1;
            }

            if ( (++error & 7) == 0 && (use_syslog || opt_log_output || opt_log_level > 4) )
            {
              strcpy(tmp42, "\n");
              applog(5, tmp42, 0);
            }

            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(
                tmp42,
                2048u,
                "CORE[%03d]=%02x ",
                m,
                (unsigned __int8)core_hash_clock_counter[0][(chain << 8) + asic][m]);
              applog(5, tmp42, 0);
            }
          }
        }

        if ( error > 0 )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            strcpy(tmp42, "\n");
            applog(5, tmp42, 0);
          }

          error_asic[error_num++] = asic;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "--- ASIC[%d] all clock counter ---\n", asic);
            applog(5, tmp42, 0);
          }

          for ( m = 0; m <= 207; ++m )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(
                tmp42,
                2048u,
                "CORE[%03d]=%02x ",
                m,
                (unsigned __int8)core_hash_clock_counter[0][(chain << 8) + asic][m]);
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
            strcpy(tmp42, "\n");
            applog(5, tmp42, 0);
          }
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "\n\n");
        applog(5, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "hash_clock_counter=0 chips:\n");
        applog(5, tmp42, 0);
      }

      for ( i = 0; i < error_num; ++i )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "%02d ", error_asic[i]);
          applog(5, tmp42, 0);
        }

        if ( (((_BYTE)i + 1) & 7) == 0 && (use_syslog || opt_log_output || opt_log_level > 4) )
        {
          strcpy(tmp42, "\n");
          applog(5, tmp42, 0);
        }
      }
    }
  }

  g_logfile_no_datetime = 0;
}
