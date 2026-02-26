void __cdecl freq_tuning_pattern_test(freq_tuning_info *freq_info, int sub_proj_index)
{
  int min_freq; // r0
  FILE *pFile_0; // [sp+14h] [bp-20h]
  FILE *pFile; // [sp+18h] [bp-1Ch]
  bool all_done; // [sp+1Fh] [bp-15h]
  int serial_level_count; // [sp+20h] [bp-14h]
  int chain; // [sp+24h] [bp-10h]
  int chaina; // [sp+24h] [bp-10h]
  int scan_level; // [sp+28h] [bp-Ch]
  bool reset_test_level; // [sp+2Fh] [bp-5h]

  reset_test_level = 1;
  scan_level = 0;
  serial_level_count = g_BHB91602_proj.conf_list[sub_proj_index].serial_level_count;
  all_done = 0;
  if ( serial_level_count > 8 )
  {
    serial_level_count = 0;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Note: serial_level_count > MAX_SCAN_LEVEL.\n",
          "freq_tuning.c",
          2671,
          "freq_tuning_pattern_test");
      }

      fclose(pFile);
    }
  }

  freq_tuning_set_vol_all_chain(sub_proj_index);
  while ( scan_level < 8 - serial_level_count )
  {
    freq_tuning_reset_global_arg();
    if ( !freq_tuning_get_next_test_voltage_and_freq(freq_info, reset_test_level, sub_proj_index) )
    {
      break;
    }

    reset_test_level = 0;
    freq_tuning_set_freq_all_chain(freq_info);
    min_freq = freq_tuning_get_min_freq(freq_info);
    freq_tuning_set_time_control_by_freq(min_freq);
    freq_tuning_send_work_and_check_result_all_chain(freq_info);
    if ( !sub_proj_index
      && !scan_level
      && g_BHB91602_proj.conf_list->base_voltage < g_BHB91602_proj.conf_list->max_voltage
      && freq_tuning_check_domain_unbalance() )
    {
      freq_info->is_unbalance_happened = 1;
      return;
    }

    ++scan_level;
    if ( freq_tuning_check_if_test_done(freq_info) )
    {
      all_done = 1;
      break;
    }
  }

  if ( !all_done )
  {
    if ( serial_level_count )
    {
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          if ( !freq_info->test_done[chain] )
          {
            freq_tuning_pattern_test_serial(freq_info, chain, scan_level, serial_level_count, sub_proj_index);
          }
        }
      }
    }
  }

  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina] )
    {
      freq_tuning_set_asic_quality_per_domain(freq_info, chaina);
      freq_tuning_set_freq_table(freq_info, chaina);
    }
  }

  freq_tuning_print_chip_rate_table(freq_info);
  freq_tuning_print_freq_table(freq_info);
  freq_tuning_adjust_result_for_low_temperature(freq_info, sub_proj_index);
  freq_tuning_adjust_result_for_high_temperature(freq_info, sub_proj_index);
  freq_tuning_adjust_result_for_J_TH(freq_info, sub_proj_index);
  freq_tuning_adjust_result_for_poor_heat_dissipation(freq_info, sub_proj_index);
  freq_tuning_adjust_result_for_hash_rate_threshold(freq_info, sub_proj_index);
  freq_tuning_set_pass_or_not(freq_info, sub_proj_index);
  if ( !freq_info->is_pass )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Not pass. High frequency may make chip unstable, try to balance domain.\n",
          "freq_tuning.c",
          2750,
          "freq_tuning_pattern_test");
      }

      fclose(pFile_0);
    }

    freq_tuning_pre_open_core(freq_info);
  }
  else
  {
    freq_tuning_get_ideal_hash_rate(freq_info, sub_proj_index);
    freq_tuning_save_result(freq_info, sub_proj_index);
  }
}
