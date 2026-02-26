uint16_t __cdecl cal_crc16(uint8_t *pdata, uint16_t data_len)
{
  unsigned __int16 v2; // kr00_2
  uint16_t flag; // [sp+12h] [bp+12h]
  uint16_t i; // [sp+14h] [bp+14h]
  unsigned __int16 crc16_hi; // [sp+16h] [bp+16h]

  crc16_hi = -1;
  for ( i = 0; i < (unsigned int)data_len; ++i )
  {
    HIBYTE(crc16_hi) ^= pdata[i];
    for ( flag = 0; flag <= 7u; ++flag )
    {
      v2 = crc16_hi;
      LOBYTE(crc16_hi) = (unsigned __int8)crc16_hi >> 1;
      HIBYTE(crc16_hi) >>= 1;
      if ( (v2 & 1) != 0 )
      {
        HIBYTE(crc16_hi) |= 128u;
      }

      if ( (v2 & 0x100) != 0 )
      {
        crc16_hi ^= 416u;
      }
    }
  }

  return _byteswap_ushort(crc16_hi);
}
