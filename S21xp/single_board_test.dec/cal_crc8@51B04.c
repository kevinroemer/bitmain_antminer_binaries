uint8_t __cdecl cal_crc8(uint8_t *ptr, uint16_t len)
{
  uint8_t *v2; // r3
  uint8_t i; // [sp+Eh] [bp+Eh]
  uint8_t crc; // [sp+Fh] [bp+Fh]

  crc = 0;
  while ( len-- )
  {
    v2 = ptr++;
    crc ^= *v2;
    for ( i = 0; i <= 7u; ++i )
    {
      if ( (crc & 1) != 0 )
      {
        crc = ~((crc >> 1) ^ 0x73);
      }
      else
      {
        crc >>= 1;
      }
    }
  }

  return crc;
}
