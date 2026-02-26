int __cdecl eeprom_set_hash_rate(int chain, int mode, uint32_t hash_rate)
{
  const char *v3; // r3
  FILE *pFile; // [sp+24h] [bp-8h]

  if ( dev->chain_exist[chain] && g_is_eeprom_loaded && mode <= 2 )
  {
    g_eeprom_buf[chain].tuning_ret[mode].hash_rate = hash_rate;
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
          v3 = "true";
        }
        else
        {
          v3 = "false";
        }

        fprintf(
          pFile,
          "%s:%d:%s: Invalid parameter: chain = %d, load_done = %s, mode = %d.\n",
          "eeprom.c",
          561,
          "eeprom_set_hash_rate",
          chain,
          v3,
          mode);
      }

      fclose(pFile);
    }

    return -1;
  }
}
