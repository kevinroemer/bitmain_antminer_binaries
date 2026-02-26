uint16_t __fastcall CRC16(const uint8_t *p_data, uint16_t w_len)
{
  int v2; // r3
  const uint8_t *v3; // r5
  const uint8_t *v4; // r2
  int v5; // r4
  int v6; // t1
  const uint8_t *v7; // r0

  if ( !w_len )
  {
    return -1;
  }

  v2 = 255;
  v3 = &p_data[(unsigned __int16)(w_len - 1)];
  v4 = p_data - 1;
  v5 = 255;
  do
  {
    v6 = *++v4;
    v7 = &chCRCHTalbe[v6 ^ v2];
    v2 = *v7 ^ v5;
    v5 = v7[256];
  }
  while ( v4 != v3 );

  return v2 | ((_WORD)v5 << 8);
}
