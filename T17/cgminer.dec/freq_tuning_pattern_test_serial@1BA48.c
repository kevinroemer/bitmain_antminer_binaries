void __cdecl freq_tuning_pattern_test_serial(
        freq_tuning_info *freq_info,
        int chain,
        int level_start,
        int level_cnt,
        int sub_proj_index)
{
  int v5; // r1
  float v6; // s14
  int freq; // [sp+1Ch] [bp-20h] BYREF
  int voltage; // [sp+20h] [bp-1Ch] BYREF
  FILE *pFile_0; // [sp+24h] [bp-18h]
  FILE *pFile; // [sp+28h] [bp-14h]
  int level_end; // [sp+2Ch] [bp-10h]
  int init_freq; // [sp+30h] [bp-Ch]
  int curr_scan_level; // [sp+34h] [bp-8h]

  curr_scan_level = level_start;
  level_end = level_start + level_cnt;
  init_freq = g_init_freq;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: serial pattern test start: chain[%d]\n",
        "freq_tuning.c",
        2591,
        "freq_tuning_pattern_test_serial",
        chain);
    }

    fclose(pFile);
  }

  freq_tuning_set_fake_done_for_other_chain(freq_info, chain);
  do
  {
    if ( curr_scan_level >= level_end )
    {
      break;
    }

    freq_tuning_reset_global_arg();
    if ( freq_tuning_get_board_test_voltage_and_freq(curr_scan_level, &voltage, &freq, sub_proj_index) == -1 )
    {
      break;
    }

    freq_info->vol_value_table[chain] = voltage;
    v5 = freq;
    freq_info->scan_freq[chain] = freq;
    v6 = (float)freq_info->scan_freq[chain];
    increase_freq_slowly(COERCE_FLOAT((unsigned __int8)chain), *(float *)&v5, *(float *)&freq_info, chain);
    init_freq = freq_info->scan_freq[chain];
    freq_tuning_set_time_control_by_freq(freq_info->scan_freq[chain]);
    freq_tuning_send_work_and_check_result_all_chain(freq_info);
    ++curr_scan_level;
  }
  while ( !freq_info->test_done[chain] );

  change_high_pll_test(chain, 0.0, (unsigned __int8)chain);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: Down to low freq %dM to keep total power under threshold.\n",
        "freq_tuning.c",
        2624,
        "freq_tuning_pattern_test_serial",
        g_init_freq);
    }

    fclose(pFile_0);
  }

  freq_tuning_clear_fake_done(freq_info);
}
