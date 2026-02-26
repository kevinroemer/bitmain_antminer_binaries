void *__fastcall frq_tuning_based_voltage_domain(int a1, int a2)
{
  int min_scan_freq; // r0
  FILE *v6; // [sp+10h] [bp+8h]
  int *tuning_info; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]
  int j; // [sp+1Ch] [bp+14h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: single_board_frq_tuning2 loop_num, freq_step:%d, %d\n",
        "board_frq_tuning.c",
        1788,
        a1,
        a2);
    }

    fclose(stream);
  }

  tuning_info = create_tuning_info();
  for ( i = 0; i < a1; ++i )
  {
    board_init_all_chain((int)tuning_info);
    init_scan_freq_table((int)tuning_info, a2);
    set_vol_and_frq_all_chain((int)tuning_info);
    min_scan_freq = get_min_scan_freq((int)tuning_info);
    set_time_control_by_frq(min_scan_freq);
    highest_voltage_open_core_all_chain((int)tuning_info);
    start_send_work_and_check_result_all_chain((int)tuning_info);
    if ( (unsigned int)log_level > 3 )
    {
      v6 = fopen(log_file, "a+");
      if ( v6 )
      {
        fprintf(v6, "%s:%d: tuning %d times\n", "board_frq_tuning.c", 1812, i + 1);
      }

      fclose(v6);
    }
  }

  for ( j = 0; j <= 15; ++j )
  {
    if ( *((_DWORD *)&cgpu + j + 640568) )
    {
      set_asic_quality_per_domain(tuning_info, j);
      set_freq_table(tuning_info, j);
    }
  }

  print_freq_table((int)tuning_info);
  saving_tunning_result((int)tuning_info);
  return destroy_tuning_info(tuning_info);
}
