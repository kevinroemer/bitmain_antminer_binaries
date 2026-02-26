void low_temperature_freq_handler()
{
  FILE *pFile; // [sp+10h] [bp+0h]
  int asic; // [sp+18h] [bp+8h]
  int chain; // [sp+1Ch] [bp+Ch]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( asic = 0; asic <= 59; ++asic )
      {
        scan_result[chain].freq_eeprom[asic] += 10;
        if ( scan_result[chain].freq_eeprom[asic] > g_sweep_config_eco.sweep_max_freq + 10 )
        {
          scan_result[chain].freq_eeprom[asic] = g_sweep_config_eco.sweep_max_freq + 10;
        }
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d] increase [%d] MHz...\n",
            "driver-btm-soc.c",
            5404,
            "low_temperature_freq_handler",
            chain,
            10);
        }

        fclose(pFile);
      }
    }
  }
}
