int __cdecl eeprom_get_freq(int chain, int mode, uint32_t *buf, int len)
{
  const char *v4; // r3
  FILE *pFile; // [sp+28h] [bp-Ch]
  int i; // [sp+2Ch] [bp-8h]

  if ( dev->chain_exist[chain] && mode <= 2 && g_is_eeprom_loaded && len > 47 )
  {
    for ( i = 0; i <= 47; ++i )
    {
      buf[i] = 5 * g_eeprom_buf[chain].tuning_ret[mode].freq[i];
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
          "%s:%d:%s: Error: chain = %d, mode = %d, load_done = %s, len = %d.\n",
          "eeprom.c",
          478,
          "eeprom_get_freq",
          chain,
          mode,
          v4,
          len);
      }

      fclose(pFile);
    }

    return -1;
  }
}
