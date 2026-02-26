bool __cdecl eeprom_set_temp_sensor_data(uint8_t chain, uint8_t *buf, uint32_t len)
{
  FILE *pFile; // [sp+18h] [bp+10h]
  uint32_t i; // [sp+1Ch] [bp+14h]

  if ( !is_eeprom_chain_load_succeeded(chain) )
  {
    return 0;
  }

  if ( !is_eeprom_write_buf_valid(buf) )
  {
    return 0;
  }

  if ( len <= 6 )
  {
    array_write_one_byte(122u, len, chain);
    for ( i = 0; len > i; ++i )
    {
      array_write_one_byte(2 * (i + 62), buf[i], chain);
    }

    return array_update_crc(chain);
  }
  else
  {
    if ( log_level > 1 )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: error: temperature data are more than %d\n",
          "eeprom.c",
          1106,
          "eeprom_set_temp_sensor_data",
          6);
      }

      fclose(pFile);
    }

    return 0;
  }
}
