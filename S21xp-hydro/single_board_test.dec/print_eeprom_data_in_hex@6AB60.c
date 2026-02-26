void __cdecl print_eeprom_data_in_hex(uint8_t *buf, uint32_t buf_length)
{
  uint8_t i; // [sp+Fh] [bp+Fh]

  for ( i = 0; i < buf_length; ++i )
  {
    printf("%02x", buf[i]);
  }

  puts((const char *)&word_1DBC1C);
}
