int __cdecl sweep_freq_for_mode(working_mode_e working_mode)
{
  FILE *pFile; // [sp+10h] [bp+8h]
  int chain_num; // [sp+14h] [bp+Ch]
  int ret; // [sp+18h] [bp+10h]
  int reta; // [sp+18h] [bp+10h]
  int retb; // [sp+18h] [bp+10h]
  int chain_count; // [sp+1Ch] [bp+14h]

  asic_sweep_stat_start();
  chain_num = dev->chain_num;
  for ( chain_count = 0; chain_count < chain_num; ++chain_count )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: sweep for %d chain\n", "freq_scan.c", 3644, "sweep_freq_for_mode", chain_count);
      }

      fclose(pFile);
    }

    sweep_set_current_chain(chain_count);
    ret = sweep_freq_get_chip_max_freq(working_mode);
    if ( ret )
    {
      return ret;
    }

    sweep_freq_balance_domain_freq();
    sweep_freq_decrease_freq(working_mode);
    reta = sweep_freq_get_ideal_hashrate(working_mode);
    if ( reta )
    {
      return reta;
    }

    scan_freq_stop_hash_board();
  }

  check_chain();
  sweep_fix_ideal_rate();
  sweep_freq_save_result(working_mode);
  if ( !eeprom_save() )
  {
    return -1;
  }

  retb = asic_sweep_stat_end();
  if ( retb )
  {
    return retb;
  }

  freq_scan_set_state();
  return 0;
}
