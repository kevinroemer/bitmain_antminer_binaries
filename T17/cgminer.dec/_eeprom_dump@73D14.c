void __cdecl eeprom_dump(eeprom_layout_t *eeprom_buf)
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  eeprom_dump_raw((uint8_t *)eeprom_buf, 256);
  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fputc(10, pFile);
    }

    fclose(pFile);
  }

  eeprom_dump_fileds(eeprom_buf);
}
