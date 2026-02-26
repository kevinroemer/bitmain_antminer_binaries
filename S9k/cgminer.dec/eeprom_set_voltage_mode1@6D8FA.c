bool __cdecl eeprom_set_voltage_mode1(uint8_t chain, double voltage)
{
  HIDWORD(voltage) = chain;
  return eeprom_set_voltage(chain, voltage);
}
