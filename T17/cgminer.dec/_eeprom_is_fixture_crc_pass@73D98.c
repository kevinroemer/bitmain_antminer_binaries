bool __cdecl eeprom_is_fixture_crc_pass(eeprom_layout_t *eeprom_buf)
{
  FILE *pFile; // [sp+14h] [bp-10h]

  if ( CRC16((const uint8_t *)eeprom_buf, 30u) == eeprom_buf->crc_fixture )
  {
    return 1;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Fixture EEPROM CRC check fail.\n", "eeprom.c", 219, "_eeprom_is_fixture_crc_pass");
    }

    fclose(pFile);
  }

  return 0;
}
