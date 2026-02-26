void __cdecl print_eeprom_data_in_hex(uint8_t *buf, uint32_t buf_length)
{
  int v2; // r3
  uint8_t i; // [sp+Fh] [bp+Fh]

  for ( i = 0; i < buf_length; ++i )
  {
    v2 = buf[i];
    sub_4B38C("%02x");
  }

  sub_4B504((const char *)&word_1DFDB4);
}
