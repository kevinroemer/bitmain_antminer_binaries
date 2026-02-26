bool __cdecl eeprom_v1_is_sweep_available(eeprom_v1 *eeprom)
{
  return (eeprom->private.status & 4) != 0;
}
