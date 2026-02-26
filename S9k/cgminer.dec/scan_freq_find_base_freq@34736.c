void __cdecl scan_freq_find_base_freq(working_mode_e working_mode)
{
  FILE *pFile_12; // [sp+14h] [bp+Ch]
  FILE *pFile_11; // [sp+18h] [bp+10h]
  FILE *pFile_10; // [sp+1Ch] [bp+14h]
  FILE *pFile_9; // [sp+20h] [bp+18h]
  FILE *pFile_8; // [sp+24h] [bp+1Ch]
  FILE *pFile_13; // [sp+28h] [bp+20h]
  FILE *pFile_7; // [sp+2Ch] [bp+24h]
  FILE *pFile_4; // [sp+30h] [bp+28h]
  FILE *pFile_3; // [sp+34h] [bp+2Ch]
  FILE *pFile_6; // [sp+38h] [bp+30h]
  FILE *pFile_5; // [sp+3Ch] [bp+34h]
  FILE *pFile_2; // [sp+40h] [bp+38h]
  FILE *pFile_1; // [sp+44h] [bp+3Ch]
  FILE *pFile_0; // [sp+48h] [bp+40h]
  FILE *pFile; // [sp+4Ch] [bp+44h]
  int freq_scan_times; // [sp+50h] [bp+48h]
  bool first_time; // [sp+57h] [bp+4Fh]

  first_time = 1;
  freq_scan_times = 0;
  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fwrite("=======================================\n", 1u, 40u, pFile);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "        scanfreq mode is MODE[%d]\n", working_mode + 1);
    }

    fclose(pFile_0);
  }

  if ( log_level > 3 )
  {
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fwrite("=======================================\n", 1u, 40u, pFile_1);
    }

    fclose(pFile_1);
  }

  while ( 1 )
  {
    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "\nbegin to test ,[%d] times...\n\n", freq_scan_times + 1);
      }

      fclose(pFile_2);
    }

    if ( first_time )
    {
      first_time = 0;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(
            pFile_3,
            "%s:%d:%s: first time to init the board...\n",
            "freq_scan.c",
            2402,
            "scan_freq_find_base_freq");
        }

        fclose(pFile_3);
      }

      scan_freq_board_init(working_mode);
      first_time_init = 0;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(
            pFile_4,
            "%s:%d:%s: first time to init the board,done!\n",
            "freq_scan.c",
            2406,
            "scan_freq_find_base_freq");
        }

        fclose(pFile_4);
      }
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fprintf(pFile_5, "%s:%d:%s: re init...\n", "freq_scan.c", 2410, "scan_freq_find_base_freq");
        }

        fclose(pFile_5);
      }

      scan_freq_board_init(working_mode);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(pFile_6, "%s:%d:%s: re init,done!\n", "freq_scan.c", 2412, "scan_freq_find_base_freq");
        }

        fclose(pFile_6);
      }
    }

    low_rate_error_now = 0;
    ++freq_scan_times;
    init_read_temp_thread_in_force();
    print_freq_adjust_index();
    memset(&scanfreq_calc_nonce_info, 0, sizeof(scanfreq_calc_nonce_info));
    scan_freq_send_work_and_check_result();
    scan_freq_print_noncerate_badchips();
    scan_freq_print_inbalance_region(freq_scan_times);
    print_calculation_ability(freq_scan_times);
    choose_best_freq_array(freq_scan_times);
    shutdown_read_temp_thread_in_force();
    if ( freq_scan_times > 19 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_7 = fopen(log_file, "a+");
        if ( pFile_7 )
        {
          fprintf(
            pFile_7,
            "%s:%d:%s: reach the max try times [%d]",
            "freq_scan.c",
            2437,
            "scan_freq_find_base_freq",
            20);
        }

        fclose(pFile_7);
      }

      force_scan_freq_is_all_chain_finished();
    }

    if ( scan_freq_is_all_chain_finished() )
    {
      break;
    }

    if ( !low_rate_error_now )
    {
      adjust_freq_according_result(freq_scan_times, working_mode);
    }

    else if ( log_level > 3 )
    {
      pFile_13 = fopen(log_file, "a+");
      if ( pFile_13 )
      {
        fwrite("low nonce rate !!! No need to change freq!!!\n", 1u, 45u, pFile_13);
      }

      fclose(pFile_13);
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_8 = fopen(log_file, "a+");
    if ( pFile_8 )
    {
      fprintf(pFile_8, "%s:%d:%s: copy the best freq array...", "freq_scan.c", 2444, "scan_freq_find_base_freq");
    }

    fclose(pFile_8);
  }

  memcpy(freq_adjust_index, freq_adjust_record, sizeof(freq_adjust_index));
  if ( log_level > 3 )
  {
    pFile_9 = fopen(log_file, "a+");
    if ( pFile_9 )
    {
      fprintf(pFile_9, "freq scan [%d] times\n", freq_scan_times);
    }

    fclose(pFile_9);
  }

  if ( log_level > 3 )
  {
    pFile_10 = fopen(log_file, "a+");
    if ( pFile_10 )
    {
      fprintf(pFile_10, "best result at [%d] times\n", scanfreq_best_times + 1);
    }

    fclose(pFile_10);
  }

  print_freq_adjust_index();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_11 = fopen(log_file, "a+");
    if ( pFile_11 )
    {
      fprintf(pFile_11, "%s:%d:%s: freq scan,Done!\n", "freq_scan.c", 2452, "scan_freq_find_base_freq");
    }

    fclose(pFile_11);
  }

  scan_freq_save_result_with_new_format(working_mode);
  scan_freq_save_more_result(working_mode);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_12 = fopen(log_file, "a+");
    if ( pFile_12 )
    {
      fprintf(pFile_12, "%s:%d:%s: final freq scan,done!\n", "freq_scan.c", 2458, "scan_freq_find_base_freq");
    }

    fclose(pFile_12);
  }
}
