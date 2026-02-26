int __cdecl eeprom_v1_version_store(eeprom_v1 *eeprom)
{
  if ( eeprom_write(eeprom->private.board_id, 0, &eeprom->data.version, 1u) )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
