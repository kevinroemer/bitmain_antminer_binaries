unsigned int __fastcall crc16(unsigned __int8 *a1, int a2)
{
  unsigned __int8 *v2; // r1
  unsigned int v3; // r3
  int v4; // t1

  if ( a2 <= 0 )
  {
    return 0;
  }

  v2 = &a1[a2];
  v3 = 0;
  do
  {
    v4 = *a1++;
    v3 = crc16_table[2 * (v4 ^ (v3 >> 8))] ^ (unsigned __int16)((_WORD)v3 << 8);
  }
  while ( a1 != v2 );

  return v3;
}
