int get_eeprom_total_hash_rate()
{
  int hashrate_tmp; // [sp+10h] [bp+0h] BYREF
  FILE *pFile; // [sp+14h] [bp+4h]
  FILE *pFile_0; // [sp+18h] [bp+8h]
  int try_times; // [sp+1Ch] [bp+Ch]
  int total_rate; // [sp+20h] [bp+10h]
  int chain; // [sp+24h] [bp+14h]

  total_rate = 0;
  hashrate_tmp = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      try_times = 3;
      do
      {
        if ( is_economic_mode() )
        {
          eeprom_get_hashrate_mode1(chain, (uint32_t *)&hashrate_tmp);
        }
        else
        {
          eeprom_get_hashrate_mode2(chain, (uint32_t *)&hashrate_tmp);
        }

        if ( hashrate_tmp )
        {
          break;
        }
      }
      while ( try_times-- );

      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d] hash rate = %d\n",
            "driver-btm-soc.c",
            1198,
            "get_eeprom_total_hash_rate",
            chain,
            hashrate_tmp);
        }

        fclose(pFile);
      }

      total_rate += hashrate_tmp;
      usleep(100000u);
    }
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: total rate = %d\n",
        "driver-btm-soc.c",
        1202,
        "get_eeprom_total_hash_rate",
        total_rate);
    }

    fclose(pFile_0);
  }

  return total_rate;
}
