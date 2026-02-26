void scanfreq_find_all_error_clock_delay_control_asic()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int asic_id; // [sp+80Ch] [bp+804h]
  bool asic_error; // [sp+813h] [bp+80Bh]
  int asic; // [sp+814h] [bp+80Ch]
  int m; // [sp+818h] [bp+810h]
  int chain; // [sp+81Ch] [bp+814h]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "find all clock delay error chips");
    applog(5, tmp42, 0);
  }

  memset(clock_delay_control_error_asic, 0, sizeof(clock_delay_control_error_asic));
  memset(clock_delay_control_error_asic_num, 0, sizeof(clock_delay_control_error_asic_num));
  memset(clock_delay_control_error_core, 0, sizeof(clock_delay_control_error_core));
  memset(clock_delay_control_error_core_num, 0, sizeof(clock_delay_control_error_core_num));
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( asic = 0; scanfreq_info.AsicNum > asic; ++asic )
      {
        asic_error = 0;
        for ( m = 0; m <= 207; ++m )
        {
          if ( core_hash_clock_delay_control[0][(chain << 8) + asic][m] != 10 )
          {
            clock_delay_control_error_core[0][(chain << 8) + asic][clock_delay_control_error_core_num[chain][asic]++] = m;
            asic_error = 1;
          }
        }

        if ( asic_error )
        {
          clock_delay_control_error_asic[chain][clock_delay_control_error_asic_num[chain]++] = asic;
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "chain %d has %d error chips", chain, clock_delay_control_error_asic_num[chain]);
        applog(5, tmp42, 0);
      }

      for ( asic = 0; clock_delay_control_error_asic_num[chain] > asic; ++asic )
      {
        asic_id = clock_delay_control_error_asic[chain][asic];
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            tmp42,
            2048u,
            "chip %d has %d error cores",
            asic_id,
            clock_delay_control_error_core_num[chain][asic_id]);
          applog(5, tmp42, 0);
        }

        for ( m = 0; clock_delay_control_error_core_num[chain][asic_id] > m; ++m )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "core[%d]", clock_delay_control_error_core[0][(chain << 8) + asic_id][m]);
            applog(5, tmp42, 0);
          }
        }
      }
    }
  }
}
