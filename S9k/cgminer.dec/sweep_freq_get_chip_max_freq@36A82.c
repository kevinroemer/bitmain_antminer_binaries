int __cdecl sweep_freq_get_chip_max_freq(working_mode_e working_mode)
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

      sweep_freq_set_next_freq_from_minfreq();
      first_time_init = 0;
      init_read_temp_thread_in_force();
      goto LABEL_xB40;
    }

    sweep_freq_get_next_freq(working_mode);
    if ( scan_freq_is_all_chain_finished() )
    {
      break;
    }

    sweep_freq_print_current_column();
    if ( scanfreq_info.need_init )
    {
      shutdown_read_temp_thread_in_force();
      scanfreq_info.need_init = 0;
      reta = scan_freq_board_fast_init(working_mode);
      if ( reta )
      {
        return reta;
      }

      sweep_freq_set_next_freq_from_minfreq();
      init_read_temp_thread_in_force();
    }
    else
    {
      sweep_freq_set_next_freq_directly();
    }

LABEL_xB40:
    sweep_freq_send_work_and_check_result();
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
          3105,
          "sweep_freq_get_chip_max_freq",
          ++count);
      }

      fclose(pFile);
    }
  }

  shutdown_read_temp_thread_in_force();
  sweep_freq_print_chip_max_freq();
  return 0;
}
