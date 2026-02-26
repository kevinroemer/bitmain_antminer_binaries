bool __cdecl eeprom_v1_is_version_available(eeprom_v1 *eeprom)
{
  return eeprom->data.version == 1 || eeprom->data.version == 2;
}
