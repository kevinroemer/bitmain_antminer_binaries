int __cdecl boardsweep_get_chip_max_freq(working_mode_e working_mode)
{
  FILE *pFile; // [sp+10h] [bp+8h]
  int ret; // [sp+14h] [bp+Ch]
  int reta; // [sp+14h] [bp+Ch]
  int count; // [sp+18h] [bp+10h]
  bool first_time; // [sp+1Fh] [bp+17h]

  first_time = 1;
  count = 0;
  sweep_freq_set_base_freq(working_mode);
  scan_freq_reset_scan_info();
  while ( 1 )
  {
    if ( first_time )
    {
      shutdown_read_temp_thread_in_force();
      first_time = 0;
      first_time_init = 1;
      ret = scan_freq_board_init(working_mode);
      if ( ret )
      {
        return ret;
      }

      first_time_init = 0;
      init_read_temp_thread_in_force();
      goto LABEL_x684;
    }

    boardsweep_get_next_freq(working_mode);
    if ( scan_freq_is_all_chain_finished() )
    {
      break;
    }

    shutdown_read_temp_thread_in_force();
    reta = scan_freq_board_fast_init(working_mode);
    if ( reta )
    {
      return reta;
    }

    init_read_temp_thread_in_force();

LABEL_x684:
    boardsweep_send_work_and_check_result();
    boardsweep_print_bad_cores();
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: scan freq for %d times \n",
          "freq_scan.c",
          4033,
          "boardsweep_get_chip_max_freq",
          ++count);
      }

      fclose(pFile);
    }
  }

  shutdown_read_temp_thread_in_force();
  return 0;
}
