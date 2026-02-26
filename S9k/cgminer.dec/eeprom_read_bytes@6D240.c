void __cdecl eeprom_read_bytes(uint8_t address, uint8_t *buf, uint8_t chain, uint32_t length)
{
  uint32_t i; // [sp+14h] [bp+14h]

  for ( i = 0; i < length; ++i )
  {
    buf[i] = eeprom_read_one_byte(address + i, chain);
    usleep(10000u);
  }
}
