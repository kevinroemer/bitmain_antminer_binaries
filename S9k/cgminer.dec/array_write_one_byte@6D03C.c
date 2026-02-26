void __cdecl array_write_one_byte(uint8_t address, uint8_t data, uint8_t chain)
{
  eeprom_info[chain][address] = data;
  eeprom_dirty_flag[chain][address >> 3] |= 1 << (address & 7);
}
