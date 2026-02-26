int __cdecl read_eeprom(int chain, eeprom_data_format_t **ctx)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t eeprom_data[256]; // [sp+13Ch] [bp+13Ch] BYREF
  uint32_t len; // [sp+23Ch] [bp+23Ch]

  len = 256;
  memset(eeprom_data, 255, sizeof(eeprom_data));
  if ( eeprom_read(chain, 0, eeprom_data, 256u) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : read eeprom_data failed,chain:%d\n", "read_eeprom", chain);
    snprintf(tmp1, 256u, "read eeprom_data failed,chain:%d", chain);
    log_to_file(tmp1, time_stamp);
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
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : load eeprom failed\n", "read_eeprom");
      strcpy(tmp1, "load eeprom failed");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
}
