int __cdecl eeprom_v1_version_retrieve(eeprom_v1 *eeprom)
{
  uint8_t version; // [sp+Fh] [bp+Fh] BYREF

  version = 0;
  if ( eeprom_read(eeprom->private.board_id, 0, &version, 1u) )
  {
    return -1;
  }

  eeprom->data.version = version;
  return 0;
}
