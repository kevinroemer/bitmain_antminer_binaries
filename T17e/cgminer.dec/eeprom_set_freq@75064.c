int __cdecl eeprom_set_freq(int chain, int mode, int *buf, uint8_t len)
{
  const char *v4; // r3
  FILE *pFile; // [sp+2Ch] [bp-10h]
  FILE *pFile_0; // [sp+30h] [bp-Ch]
  int i; // [sp+34h] [bp-8h]

  if ( dev->chain_exist[chain] && g_is_eeprom_loaded && mode <= 2 && len > 47u )
  {
    for ( i = 0; i <= 47; ++i )
    {
      if ( buf[i] % 5 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: Note: buf[%d] = %d, which is not not multiple of %d\n",
              "eeprom.c",
              536,
              "eeprom_set_freq",
              i,
              buf[i],
              5);
          }

          fclose(pFile_0);
        }
      }

      g_eeprom_buf[chain].tuning_ret[mode].freq[i] = (char)buf[i] / 5;
    }

    return 0;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        if ( g_is_eeprom_loaded )
        {
          v4 = "true";
        }
        else
        {
          v4 = "false";
        }

        fprintf(
          pFile,
          "%s:%d:%s: Invalid parameter: chain = %d, load_done = %s, mode = %d, len = %d.\n",
          "eeprom.c",
          528,
          "eeprom_set_freq",
          chain,
          v4,
          mode,
          len);
      }

      fclose(pFile);
    }

    return -1;
  }
}
