void __cdecl eeprom_write_one_byte(uint8_t address, uint8_t data, uint8_t chain)
{
  write_eeprom_iic(chain, address, data);
}
