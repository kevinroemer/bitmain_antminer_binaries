void scan_freq_start()
{
  working_mode_e working_mode; // [sp+8h] [bp+0h] BYREF
  FILE *pFile_0; // [sp+Ch] [bp+4h]
  FILE *pFile_1; // [sp+10h] [bp+8h]
  FILE *pFile; // [sp+14h] [bp+Ch]

  working_mode = MODE1;
  scan_freq_prepare_log();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: freq_scan_start .. \n", "freq_scan.c", 2582, "scan_freq_start");
    }

    fclose(pFile);
  }

  freq_scan_status = 0;
  is_freq_scan_succeeded_flag = 0;
  check_chain();
  check_hashboard_hardware_info();
  sleep(1u);
  init_freq_adjust_index(g_sweep_config_eco.sweep_max_freq);
  if ( scan_freq_prepare() < 0 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: freq_scan_prepare failed\n", "freq_scan.c", 2593, "scan_freq_start");
      }

      fclose(pFile_0);
    }

    freq_scan_status = 2;
    while ( 1 )
    {
      sleep(10u);
    }
  }

  check_nonce_rate = 1;
  do
  {
    scan_freq_reset_scan_mark();
    scan_freq_find_base_freq(working_mode);
    scan_freq_reset_scan_info();
    scan_freq_get_next_base_freq(&working_mode);
  }
  while ( !scanfreq_info.last_all_pass );

  eeprom_dump();
  scan_freq_done_mark();
  is_freq_scan_succeeded_flag = 1;
  aging_start();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: cancel the receive thread\n", "freq_scan.c", 2620, "scan_freq_start");
    }

    fclose(pFile_1);
  }

  pthread_cancel(receive_id);
  freq_scan_status = 1;
}
