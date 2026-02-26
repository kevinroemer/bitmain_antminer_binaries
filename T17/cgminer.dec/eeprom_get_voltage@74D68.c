int __cdecl eeprom_get_voltage(int chain, int mode, int *voltage)
{
  const char *v3; // r3
  FILE *pFile; // [sp+24h] [bp-8h]

  if ( dev->chain_exist[chain] && mode <= 2 && g_is_eeprom_loaded )
  {
    if ( voltage )
    {
      *voltage = g_eeprom_buf[chain].tuning_ret[mode].voltage;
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
          v3 = "true";
        }
        else
        {
          v3 = "false";
        }

        fprintf(
          pFile,
          "%s:%d:%s: Error: chain = %d, mode = %d, load_done = %s.\n",
          "eeprom.c",
          494,
          "eeprom_get_voltage",
          chain,
          mode,
          v3);
      }

      fclose(pFile);
    }

    return -1;
  }
}
