int single_board_test_based_voltage_domain()
{
  char *tuning_info; // r0
  int min_scan_freq; // r0
  int v2; // r0
  FILE *v4; // [sp+8h] [bp+0h]
  char *v5; // [sp+Ch] [bp+4h]
  FILE *stream; // [sp+10h] [bp+8h]
  char v7; // [sp+17h] [bp+Fh]
  int i; // [sp+18h] [bp+10h]
  int v9; // [sp+1Ch] [bp+14h]
  int j; // [sp+1Ch] [bp+14h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: single_board_test_based_voltage_domain enter\n", "board_frq_tuning.c", 2085);
    }

    fclose(stream);
  }

  tuning_info = (char *)create_tuning_info();
  v5 = tuning_info;
  v9 = 0;
  v7 = 1;
  while ( v9 <= 19 )
  {
    board_init_all_chain((int)v5);
    tuning_info = (char *)get_next_test_voltage_and_freq(v5, v7);
    if ( (unsigned __int8)tuning_info != 1 )
    {
      break;
    }

    v7 = 0;
    set_vol_and_frq_all_chain((int)v5);
    min_scan_freq = get_min_scan_freq((int)v5);
    set_time_control_by_frq(min_scan_freq);
    v2 = highest_voltage_open_core_all_chain((int)v5);
    if ( check_temperature_high(v2) )
    {
      stop_scan("temp high");
    }

    start_send_work_and_check_result_all_chain((int)v5);
    ++v9;
    if ( (unsigned int)log_level > 3 )
    {
      v4 = fopen(log_file, "a+");
      if ( v4 )
      {
        fprintf(v4, "%s:%d: single board test %d times ", "board_frq_tuning.c", 2120, v9);
      }

      fclose(v4);
    }

    tuning_info = (char *)check_test_process((int)v5);
    if ( tuning_info )
    {
      tuning_info = push_info_when_new_voltage(v5, (int)&g_freq_info_all_vol_level, 0, 0);
      break;
    }
  }

  if ( v9 > 19 )
  {
    stop_scan("over times");
  }

  for ( i = 0; i < scan_vol_level_num; ++i )
  {
    for ( j = 0; j <= 15; ++j )
    {
      if ( *((_DWORD *)&cgpu + j + 640568) )
      {
        if ( !is_S9_Hydro(tuning_info)
          || (tuning_info = (char *)get_board_index_S9_Hydro(j, nullptr), tuning_info == (char *)j) )
        {
          set_asic_quality_per_domain((char *)&g_freq_info_all_vol_level + (_DWORD)&off_585DC * i, j);
          set_freq_table((int *)((char *)&g_freq_info_all_vol_level + (_DWORD)&off_585DC * i), j);
        }
      }
    }

    tuning_info = (char *)get_ideal_hash_rate((int)&g_freq_info_all_vol_level + (_DWORD)&off_585DC * i);
  }

  get_best_freq_info((int)v5, (int)&g_freq_info_all_vol_level, scan_vol_level_num);
  print_chip_rate_table((int)v5);
  print_freq_table((int)v5);
  return saving_tunning_result((int)v5);
}
