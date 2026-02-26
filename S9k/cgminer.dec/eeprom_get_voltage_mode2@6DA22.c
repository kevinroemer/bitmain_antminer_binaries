bool __cdecl eeprom_get_voltage_mode2(uint8_t chain, double *voltage)
{
  return is_eeprom_chain_load_succeeded(chain) && eeprom_get_voltage(chain, voltage, 1u);
}
