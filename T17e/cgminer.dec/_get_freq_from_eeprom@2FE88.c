void get_freq_from_eeprom()
{
  int max_freq; // [sp+10h] [bp-1Ch] BYREF
  FILE *pFile; // [sp+14h] [bp-18h]
  uint32_t *buf; // [sp+18h] [bp-14h]
  bool is_eeprom_read_success; // [sp+1Fh] [bp-Dh]
  int work_mode; // [sp+20h] [bp-Ch]
  bool is_freq_valid; // [sp+25h] [bp-7h]
  uint8_t asic; // [sp+26h] [bp-6h]
  uint8_t chain; // [sp+27h] [bp-5h]

  is_eeprom_read_success = 0;
  if ( !freq_tuning_get_max_freq(&max_freq) )
  {
    power_off_hash_board(All_Chain);
    stop_mining("Get max freq failed!\n");
  }

  for ( chain = 0; chain <= 15u; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      buf = scan_result[chain].freq_eeprom;
      memset(buf, 0, 432u);
      work_mode = !opt_bitmain_economic_mode;
      is_eeprom_read_success = eeprom_get_freq(chain, work_mode, buf, 48) == 0;
      if ( is_eeprom_read_success )
      {
        is_freq_valid = 1;
        for ( asic = 0; asic <= 47u; ++asic )
        {
          if ( buf[asic] > max_freq )
          {
            is_freq_valid = 0;
            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile = fopen(log_file, "a+");
              if ( pFile )
              {
                fprintf(
                  pFile,
                  "%s:%d:%s: Freq(%d) > Max_freq(%d), invalid!\n",
                  "driver-btm-soc.c",
                  7322,
                  "_get_freq_from_eeprom",
                  buf[asic],
                  max_freq);
              }

              fclose(pFile);
            }

            break;
          }
        }
      }

      if ( !is_eeprom_read_success || !is_freq_valid )
      {
        power_off_hash_board(All_Chain);
        stop_mining("Get frequency from eeprom failed!\n");
      }
    }
  }
}
