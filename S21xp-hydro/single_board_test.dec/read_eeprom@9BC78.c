int __cdecl read_eeprom(int chain, eeprom_data_format_t **ctx)
{
  char tmp42[256]; // [sp+Ch] [bp+Ch] BYREF
  uint8_t eeprom_data[256]; // [sp+10Ch] [bp+10Ch] BYREF
  uint32_t len; // [sp+20Ch] [bp+20Ch]

  len = 256;
  memset(eeprom_data, 255, sizeof(eeprom_data));
  if ( eeprom_read(chain, 0, eeprom_data, 256u) )
  {
    snprintf(tmp42, 256u, "read eeprom_data failed,chain:%d", chain);
    puts(tmp42);
    return -1;
  }
  else
  {
    *ctx = edf_load(eeprom_data, len);
    if ( *ctx )
    {
      (*ctx)->dump_data(*ctx);
      return 0;
    }
    else
    {
      strcpy(tmp42, "load eeprom failed");
      puts(tmp42);
      return -1;
    }
  }
}
