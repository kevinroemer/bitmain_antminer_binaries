bool __cdecl eeprom_get_temp_sensor_data(uint8_t chain, uint8_t *buf, uint32_t *len)
{
  FILE *pFile; // [sp+20h] [bp+10h]
  uint32_t i; // [sp+24h] [bp+14h]

  *len = array_read_one_byte(122u, chain);
  if ( *len <= 6 )
  {
    for ( i = 0; *len > i; ++i )
    {
      buf[i] = array_read_one_byte(2 * (i + 62), chain);
    }

    return 1;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: error: chain[%d] temperature data num %d read, is more than MAX_OFFSET %d\n",
          "eeprom.c",
          1123,
          "_eeprom_get_temp_sensor_data",
          chain,
          *len,
          6);
      }

      fclose(pFile);
    }

    return 0;
  }
}
