bool __cdecl eeprom_is_cgminer_header_pass(eeprom_layout_t *eeprom_buf)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  if ( eeprom_buf->cgminer_header == 5015 )
  {
    return 1;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: Cgminer EEPROM header check fail. cgminer-header = 0x%x\n",
        "eeprom.c",
        260,
        "_eeprom_is_cgminer_header_pass",
        eeprom_buf->cgminer_header);
    }

    fclose(pFile);
  }

  return 0;
}
