bool __cdecl is_eeprom_read_buf_valid(uint8_t *buf)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  if ( buf )
  {
    return 1;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: warning: read buf is null \n", "eeprom.c", 120, "is_eeprom_read_buf_valid");
    }

    fclose(pFile);
  }

  return 0;
}
