void __cdecl scan_freq_save_result_with_new_format(working_mode_e working_mode)
{
  uint32_t freq_asic[60]; // [sp+10h] [bp+8h] BYREF
  int asic; // [sp+100h] [bp+F8h]
  FILE *pFile; // [sp+104h] [bp+FCh]
  FILE *pFile_0; // [sp+108h] [bp+100h]
  int volt_region; // [sp+10Ch] [bp+104h]
  int column; // [sp+110h] [bp+108h]
  int chain; // [sp+114h] [bp+10Ch]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      memset(freq_asic, 0, sizeof(freq_asic));
      for ( column = 0; column <= 9; ++column )
      {
        for ( volt_region = 0; volt_region <= 5; ++volt_region )
        {
          asic = column + 10 * volt_region;
          freq_asic[asic] = (unsigned int)freq_adjust_index[chain][volt_region];
        }
      }

      if ( working_mode )
      {
        if ( !eeprom_set_freq_mode2(chain, freq_asic) )
        {
          stop_scan(3, chain);
        }

        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: save freq for mode2\n",
              "freq_scan.c",
              2209,
              "scan_freq_save_result_with_new_format");
          }

          fclose(pFile_0);
        }
      }
      else
      {
        if ( !eeprom_set_freq_mode1(chain, freq_asic) )
        {
          stop_scan(3, chain);
        }

        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: save freq for mode1\n",
              "freq_scan.c",
              2203,
              "scan_freq_save_result_with_new_format");
          }

          fclose(pFile);
        }
      }
    }
  }
}
