bool __cdecl is_eeprom_address_valid(uint32_t address, uint32_t len)
{
  FILE *pFile; // [sp+1Ch] [bp+Ch]

  if ( len + address <= 256 )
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
        "%s:%d:%s: warning: eeprom address (start %d, length %d)  overflow %d \n",
        "eeprom.c",
        100,
        "is_eeprom_address_valid",
        address,
        len,
        256);
    }

    fclose(pFile);
  }

  return 0;
}
