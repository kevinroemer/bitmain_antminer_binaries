char *__fastcall bin2hex(const unsigned __int8 *p, size_t len)
{
  size_t v2; // r8
  char *result; // r0
  char *v6; // r2
  int v7; // r3
  unsigned __int8 v8; // r6
  char *v9; // r8

  v2 = 2 * len;
  result = (char *)cgcalloc(4 - (int)(v2 + 1) % 4 + v2 + 1, 1u, "util.c", "bin2hex", 789);
  if ( (int)len <= 0 )
  {
    v9 = result;
  }
  else
  {
    v6 = result + 2;
    v7 = 0;
    do
    {
      *(v6 - 2) = *((_BYTE *)&hex2bin_tbl[277] + (p[v7] >> 4));
      v8 = p[v7++];
      *(v6 - 1) = *((_BYTE *)&hex2bin_tbl[277] + (v8 & 0xF));
      v6 += 2;
    }
    while ( v7 != len );

    v9 = &result[v2];
  }

  *v9 = 0;
  return result;
}
