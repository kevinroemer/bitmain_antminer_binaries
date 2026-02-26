bool read_freq_result()
{
  FILE *pFile_1; // [sp+Ch] [bp+4h]
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile; // [sp+14h] [bp+Ch]
  FILE *pFile_2; // [sp+18h] [bp+10h]
  bool ret; // [sp+1Fh] [bp+17h]
  int asic; // [sp+20h] [bp+18h]
  int chain; // [sp+24h] [bp+1Ch]

  ret = 1;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( eeprom_get_freq(chain, scan_result[chain].freq_eeprom) )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: chain[%d] freq in eeprom is:\n",
              "driver-btm-soc.c",
              5892,
              "read_freq_result",
              chain);
          }

          fclose(pFile);
        }

        for ( asic = 0; asic <= 59; ++asic )
        {
          if ( log_level > 3 )
          {
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(pFile_0, "IC[%03d]:%d ", asic, scan_result[chain].freq_eeprom[asic]);
            }

            fclose(pFile_0);
          }

          if ( !((asic + 1) % 10) && log_level > 3 )
          {
            pFile_1 = fopen(log_file, "a+");
            if ( pFile_1 )
            {
              fputc(10, pFile_1);
            }

            fclose(pFile_1);
          }
        }
      }
      else
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(
              pFile_2,
              "%s:%d:%s: Fail to get freq from eeprom of chain %d!\n",
              "driver-btm-soc.c",
              5904,
              "read_freq_result",
              chain);
          }

          fclose(pFile_2);
        }

        freq_scan_error_code_set(3, 255);
        stop_mining("read freq error!");
        ret = 0;
      }
    }
  }

  return ret;
}
