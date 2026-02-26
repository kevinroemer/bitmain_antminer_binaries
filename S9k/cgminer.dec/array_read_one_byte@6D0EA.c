uint8_t __cdecl array_read_one_byte(uint8_t address, uint8_t chain)
{
  return eeprom_info[chain][address];
}
