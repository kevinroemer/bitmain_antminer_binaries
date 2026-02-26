int __fastcall CRC16(int a1, int a2)
{
  int v2; // r2
  int v3; // r4
  int v4; // r1
  int v5; // r0
  int v6; // t1
  char *v7; // r3

  if ( !a2 )
  {
    return 65535;
  }

  v2 = 255;
  v3 = (unsigned __int16)(a2 - 1) + a1;
  v4 = 255;
  v5 = a1 - 1;
  do
  {
    v6 = *(unsigned __int8 *)++v5;
    v7 = &_PRETTY_FUNCTION___14958[v6 ^ v2];
    v2 = (unsigned __int8)v7[1960] ^ v4;
    v4 = (unsigned __int8)v7[2216];
  }
  while ( v5 != v3 );

  return v2 | (v4 << 8);
}
