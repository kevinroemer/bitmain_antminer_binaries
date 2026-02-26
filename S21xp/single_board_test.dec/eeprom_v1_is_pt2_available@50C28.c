bool __cdecl eeprom_v1_is_pt2_available(eeprom_v1 *eeprom)
{
  return (eeprom->private.status & 2) != 0;
}
