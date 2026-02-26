uint16_t __fastcall CRC16(const unsigned __int8 *p_data, uint16_t w_len)
{
  int v2; // r3
  int v3; // r1
  int v4; // r4
  int v5; // t1
  const char *v6; // r2

  LOWORD(v2) = w_len - 1;
  if ( !w_len )
  {
    return -1;
  }

  v3 = 255;
  v4 = 255;
  do
  {
    v5 = *p_data++;
    v2 = (unsigned __int16)(v2 - 1);
    v6 = &_PRETTY_FUNCTION___14401[v5 ^ v3];
    v3 = v4 ^ *((unsigned __int8 *)v6 + 1976);
    v4 = *((unsigned __int8 *)v6 + 2232);
  }
  while ( v2 != 65535 );

  return v3 | ((_WORD)v4 << 8);
}
