bool __cdecl eeprom_set_voltage_mode2(uint8_t chain, double voltage)
{
  uint8_t v2; // d0.b[0]
  double v3; // r2

  if ( !is_eeprom_chain_load_succeeded(chain) )
  {
    return 0;
  }

  HIDWORD(v3) = chain;
  return eeprom_set_voltage(chain, v3, v2);
}
