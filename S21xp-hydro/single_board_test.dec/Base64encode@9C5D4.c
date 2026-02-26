int __cdecl Base64encode(char *encoded, const char *string, int len)
{
  _BYTE *v3; // r2
  char *v4; // r2
  _BYTE *v5; // r3
  _BYTE *v6; // r2
  char *v7; // r3
  char *p; // [sp+10h] [bp+10h]
  char *pa; // [sp+10h] [bp+10h]
  char *pb; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  p = encoded;
  for ( i = 0; len - 2 > i; i += 3 )
  {
    *p = basis_64[((unsigned __int8)string[i] >> 2) & 0x3F];
    p[1] = basis_64[((unsigned __int8)string[i + 1] >> 4) | (16 * (string[i] & 3))];
    p[2] = basis_64[((unsigned __int8)string[i + 2] >> 6) | (4 * (string[i + 1] & 0xF))];
    v3 = p + 3;
    p += 4;
    *v3 = basis_64[string[i + 2] & 0x3F];
  }

  if ( i < len )
  {
    v4 = p;
    pa = p + 1;
    *v4 = basis_64[((unsigned __int8)string[i] >> 2) & 0x3F];
    if ( len - 1 == i )
    {
      *pa = basis_64[16 * (string[i] & 3)];
      v5 = pa + 1;
      pb = pa + 2;
      *v5 = 61;
    }
    else
    {
      *pa = basis_64[((unsigned __int8)string[i + 1] >> 4) | (16 * (string[i] & 3))];
      v6 = pa + 1;
      pb = pa + 2;
      *v6 = basis_64[4 * (string[i + 1] & 0xF)];
    }

    v7 = pb;
    p = pb + 1;
    *v7 = 61;
  }

  *p = 0;
  return p + 1 - encoded;
}
