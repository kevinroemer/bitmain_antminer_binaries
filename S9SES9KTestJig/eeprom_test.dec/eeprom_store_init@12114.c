bool __cdecl eeprom_store_init(char *path, eeprom_store_t **eeprom)
{
  uint16_t freq[16][12][9]; // [sp+8h] [bp+8h] BYREF
  int i; // [sp+DA8h] [bp+DA8h]
  bool ret; // [sp+DAFh] [bp+DAFh]

  if ( path )
  {
    ret = scan_eeprom_config_file(path, freq);
  }
  else
  {
    ret = scan_eeprom_config_file(eeprom_conf_file, freq);
  }

  if ( !ret )
  {
    return 0;
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( chain_list[i] )
    {
      memset(eeprom[i], 0, sizeof(eeprom_store_t));
      convert_freq_array(eeprom[i]->chain_freq_data, freq[i]);
      eeprom[i]->magic_num = 125;
      eeprom[i]->chain_volt = -91;
      eeprom[i]->hash_rate[0] = 68;
      eeprom[i]->hash_rate[1] = 72;
      eeprom[i]->hash_rate[2] = 0;
      eeprom[i]->hash_rate[3] = 0;
    }
  }

  return ret;
}
