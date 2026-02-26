int eeprom_date_check()
{
  FILE *pFile; // [sp+Ch] [bp+4h]

  if ( eeprom_load() )
  {
    return 0;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: eeprom_load failed\n", "driver-btm-soc.c", 616, "eeprom_date_check");
    }

    fclose(pFile);
  }

  return -1;
}
