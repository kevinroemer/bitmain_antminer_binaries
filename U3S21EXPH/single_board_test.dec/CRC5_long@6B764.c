uint8_t __cdecl CRC5_long(const uint8_t *pdata, uint32_t length)
{
  uint8_t crcout[8]; // [sp+Ch] [bp+Ch]
  int crcin; // [sp+14h] [bp+14h]
  char crcin_4; // [sp+18h] [bp+18h]
  uint8_t din; // [sp+1Ah] [bp+1Ah]
  uint8_t crc; // [sp+1Bh] [bp+1Bh]
  uint32_t k; // [sp+1Ch] [bp+1Ch]
  uint32_t j; // [sp+20h] [bp+20h]
  uint32_t i; // [sp+24h] [bp+24h]

  crcin = 16843009;
  crcin_4 = 1;
  j = 128;
  k = 0;
  for ( i = 0; i < length; ++i )
  {
    din = (j & *pdata) != 0;
    crcout[0] = din ^ crcin_4;
    crcout[1] = crcin;
    crcout[2] = din ^ crcin_4 ^ BYTE1(crcin);
    *(_WORD *)&crcout[3] = HIWORD(crcin);
    j >>= 1;
    if ( ++k == 8 )
    {
      j = 128;
      k = 0;
      ++pdata;
    }

    crcin = *(_DWORD *)crcout;
    crcin_4 = crcout[4];
  }

  crc = 0;
  if ( crcin_4 )
  {
    crc = 16;
  }

  if ( HIBYTE(crcin) )
  {
    crc |= 8u;
  }

  if ( BYTE2(crcin) )
  {
    crc |= 4u;
  }

  if ( BYTE1(crcin) )
  {
    crc |= 2u;
  }

  if ( (_BYTE)crcin )
  {
    crc |= 1u;
  }

  return crc;
}
