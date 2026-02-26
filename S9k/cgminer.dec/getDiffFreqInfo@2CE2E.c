void __cdecl getDiffFreqInfo(char *infoStr)
{
  int sweep_max_freq; // r3
  FILE *pFile_0; // [sp+18h] [bp+8h]
  uint32_t *buf; // [sp+1Ch] [bp+Ch]
  FILE *pFile; // [sp+20h] [bp+10h]
  uint32_t base_freq; // [sp+24h] [bp+14h]
  bool is_chain_number_print; // [sp+33h] [bp+23h]
  int retlen; // [sp+34h] [bp+24h]
  int chip; // [sp+38h] [bp+28h]
  int chain; // [sp+3Ch] [bp+2Ch]

  retlen = 0;
  if ( is_economic_mode() )
  {
    sweep_max_freq = g_sweep_config_eco.sweep_max_freq;
  }
  else
  {
    sweep_max_freq = g_sweep_config_hpf.sweep_max_freq;
  }

  base_freq = sweep_max_freq;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: base freq= %d\n", "driver-btm-soc.c", 7877, "getDiffFreqInfo", base_freq);
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      buf = scan_result[chain].freq_eeprom;
      is_chain_number_print = 0;
      for ( chip = 0; chip <= 59; ++chip )
      {
        if ( !(chip % 10) )
        {
          if ( log_level > 4 )
          {
            print_crt_time_to_file(log_file, 4u);
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "%s:%d:%s: chain[%d] chip[%d] freq:%d\n",
                "driver-btm-soc.c",
                7893,
                "getDiffFreqInfo",
                chain,
                chip,
                buf[chip]);
            }

            fclose(pFile_0);
          }

          if ( base_freq != buf[chip] )
          {
            if ( !is_chain_number_print )
            {
              retlen += sprintf(&infoStr[retlen], "Chain[%d]: ", chain);
              is_chain_number_print = 1;
            }

            retlen += sprintf(&infoStr[retlen], "vol[%d]:%d  ", chip / 10, buf[chip]);
          }
        }
      }
    }
  }
}
