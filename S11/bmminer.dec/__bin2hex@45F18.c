_BYTE *__fastcall _bin2hex(_BYTE *result, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // r7
  _BYTE *v4; // r4
  unsigned __int8 *v5; // r6
  unsigned int v6; // t1

  if ( a3 <= 0 )
  {
    *result = 0;
  }
  else
  {
    v3 = &a2[a3];
    v4 = result + 2;
    do
    {
      v5 = a2;
      v6 = *a2++;
      v4 += 2;
      *(v4 - 4) = *((_BYTE *)&hex2bin_tbl[277] + (v6 >> 4));
      *(v4 - 3) = *((_BYTE *)&hex2bin_tbl[277] + (*v5 & 0xF));
    }
    while ( a2 != v3 );

    result += 2 * a3;
    *result = 0;
  }

  return result;
}
