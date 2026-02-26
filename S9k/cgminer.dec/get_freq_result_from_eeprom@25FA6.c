void get_freq_result_from_eeprom()
{
  uint32_t *buf; // [sp+8h] [bp+0h]
  FILE *pFile_0; // [sp+Ch] [bp+4h]
  FILE *pFile; // [sp+10h] [bp+8h]
  uint8_t i; // [sp+16h] [bp+Eh]
  uint8_t ia; // [sp+16h] [bp+Eh]
  uint8_t chain; // [sp+17h] [bp+Fh]

  for ( chain = 0; chain <= 15u; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      buf = scan_result[chain].freq_eeprom;
      memset(buf, 0, 240u);
      if ( is_economic_mode() )
      {
        if ( !eeprom_get_freq_mode1(chain, buf) )
        {
          for ( i = 0; i <= 59u; ++i )
          {
            buf[i] = g_sweep_config_eco.sweep_min_freq;
          }
        }
      }

      else if ( !eeprom_get_freq_mode2(chain, buf) )
      {
        for ( ia = 0; ia <= 59u; ++ia )
        {
          buf[ia] = g_sweep_config_hpf.sweep_min_freq;
        }
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: orginal chip freq: \n", "driver-btm-soc.c", 5870, "get_freq_result_from_eeprom");
    }

    fclose(pFile);
  }

  print_chip_freq();
  if ( (unsigned __int8)is_T11() != 1 && is_economic_mode() )
  {
    fix_chip_freq();
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: fixed chip freq for economic mode of bgm miner: ",
          "driver-btm-soc.c",
          5877,
          "get_freq_result_from_eeprom");
      }

      fclose(pFile_0);
    }

    print_chip_freq();
  }
}
