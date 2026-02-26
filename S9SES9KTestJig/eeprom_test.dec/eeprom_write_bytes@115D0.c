void __cdecl eeprom_write_bytes(uint8_t address, uint8_t *buf, uint8_t chain, uint8_t length)
{
  uint8_t i; // [sp+Fh] [bp+Fh]

  if ( length + address <= 256 )
  {
    for ( i = 0; i < (unsigned int)length; ++i )
    {
      eeprom_write_one_byte(i + address, buf[i], chain);
    }
  }
}
