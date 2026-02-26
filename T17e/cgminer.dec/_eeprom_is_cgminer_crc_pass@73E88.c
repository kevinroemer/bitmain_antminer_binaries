bool __cdecl eeprom_is_cgminer_crc_pass(eeprom_layout_t *eeprom_buf)
{
  FILE *pFile; // [sp+10h] [bp-14h]

  if ( CRC16((const uint8_t *)&eeprom_buf->cgminer_header, 164u) == eeprom_buf->crc_cgminer )
  {
    return 1;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Cgminer EEPROM CRC check fail.\n", "eeprom.c", 238, "_eeprom_is_cgminer_crc_pass");
    }

    fclose(pFile);
  }

  return 0;
}
