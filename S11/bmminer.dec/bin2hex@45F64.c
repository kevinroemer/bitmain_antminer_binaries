_BYTE *__fastcall bin2hex(unsigned __int8 *a1, int a2)
{
  int v2; // r5
  int v4; // r0
  int v6; // r6
  _BYTE *result; // r0
  unsigned __int8 *v8; // r1
  unsigned __int8 *v9; // r2
  char *v10; // r4
  unsigned __int8 *v11; // r7
  unsigned int v12; // t1
  _BYTE *v13; // r5

  v2 = 2 * a2;
  v4 = 2 * a2 + 1;
  v6 = v4 & 3;
  if ( v4 <= 0 )
  {
    v6 = -(-v4 & 3);
  }

  result = cgcalloc(v4 + 4 - v6, 1u, "util.c", "bin2hex", 789);
  if ( a2 <= 0 )
  {
    v13 = result;
  }
  else
  {
    v8 = &a1[a2];
    v9 = a1;
    v10 = result + 2;
    do
    {
      v11 = v9;
      v12 = *v9++;
      v10 += 2;
      *(v10 - 4) = *((_BYTE *)&hex2bin_tbl[277] + (v12 >> 4));
      *(v10 - 3) = *((_BYTE *)&hex2bin_tbl[277] + (*v11 & 0xF));
    }
    while ( v9 != v8 );

    v13 = &result[v2];
  }

  *v13 = 0;
  return result;
}
