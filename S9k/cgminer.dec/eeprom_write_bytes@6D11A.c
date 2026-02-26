void __cdecl eeprom_write_bytes(uint8_t address, uint8_t *buf, uint8_t chain, uint32_t length)
{
  uint32_t i; // [sp+14h] [bp+14h]

  for ( i = 0; i < length; ++i )
  {
    if ( (((int)eeprom_dirty_flag[chain][(i + address) >> 3] >> ((i + address) & 7)) & 1) != 0 )
    {
      eeprom_write_one_byte(address + i, buf[i], chain);
      eeprom_dirty_flag[chain][(i + address) >> 3] &= ~(unsigned __int8)(1 << ((i + address) & 7));
      usleep(10000u);
    }
  }
}
