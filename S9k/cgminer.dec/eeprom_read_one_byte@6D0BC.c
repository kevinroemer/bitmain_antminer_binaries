uint8_t __cdecl eeprom_read_one_byte(uint8_t address, uint8_t chain)
{
  return read_eeprom_iic(chain, address);
}
