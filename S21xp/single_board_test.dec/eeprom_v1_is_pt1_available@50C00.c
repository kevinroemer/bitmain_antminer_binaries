bool __cdecl eeprom_v1_is_pt1_available(eeprom_v1 *eeprom)
{
  return (eeprom->private.status & 1) != 0;
}
