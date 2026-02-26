int __cdecl boardsweep_start(working_mode_e working_mode)
{
  FILE *pFile; // [sp+10h] [bp+8h]
  int chain_num; // [sp+14h] [bp+Ch]
  int ret; // [sp+18h] [bp+10h]
  int chain_count; // [sp+1Ch] [bp+14h]

  chain_num = dev->chain_num;
  for ( chain_count = 0; chain_count < chain_num; ++chain_count )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: sweep for %d chain\n", "freq_scan.c", 4161, "boardsweep_start", chain_count);
      }

      fclose(pFile);
    }

    sweep_set_current_chain(chain_count);
    ret = boardsweep_get_chip_max_freq(working_mode);
    if ( ret )
    {
      return ret;
    }

    scan_freq_stop_hash_board();
  }

  check_chain();
  boardsweep_get_ideal_hashrate(working_mode);
  sweep_freq_save_result(working_mode);
  if ( !eeprom_save() )
  {
    return -1;
  }

  freq_scan_set_state();
  return 0;
}
