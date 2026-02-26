bool __cdecl eeprom_is_fixture_header_pass(eeprom_layout_t *eeprom_buf)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  if ( eeprom_buf->fixture_header == 5015 )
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
        "%s:%d:%s: Fixture EEPROM header check fail. fixture_head = 0x%x\n",
        "eeprom.c",
        249,
        "_eeprom_is_fixture_header_pass",
        eeprom_buf->fixture_header);
    }

    fclose(pFile);
  }

  return 0;
}
