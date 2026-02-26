int get_eeprom_total_hash_rate()
{
  uint32_t hashrate_tmp; // [sp+Ch] [bp-18h] BYREF
  FILE *pFile; // [sp+10h] [bp-14h]
  int work_mode; // [sp+14h] [bp-10h]
  int total_rate; // [sp+18h] [bp-Ch]
  int chain; // [sp+1Ch] [bp-8h]

  total_rate = 0;
  hashrate_tmp = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      work_mode = !opt_bitmain_economic_mode;
      eeprom_get_hash_rate(chain, work_mode, &hashrate_tmp);
      total_rate += hashrate_tmp;
      usleep(100000u);
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: total rate = %d\n", "driver-btm-soc.c", 1678, "get_eeprom_total_hash_rate", total_rate);
    }

    fclose(pFile);
  }

  return total_rate;
}
