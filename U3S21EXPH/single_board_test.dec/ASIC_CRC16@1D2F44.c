uint16_t __fastcall ASIC_CRC16(const uint8_t *pdata, uint32_t length)
{
  int v2; // r2
  const uint8_t *v3; // r1
  int v4; // r5
  int v5; // t1
  const uint8_t *v6; // r3

  if ( !length )
  {
    return -1;
  }

  v2 = 255;
  v3 = &pdata[length];
  v4 = 255;
  do
  {
    v5 = *pdata++;
    v6 = &chCRCHTalbe[v5 ^ v2];
    v2 = *v6 ^ v4;
    v4 = v6[256];
  }
  while ( pdata != v3 );

  return v2 | ((_WORD)v4 << 8);
}
