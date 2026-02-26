int __cdecl Base64decode(char *bufplain, const char *bufcoded)
{
  const char *v2; // r4
  const char *v3; // r3
  int v4; // r6
  int v5; // r3
  unsigned __int8 *v7; // r4
  char *v8; // r2
  char *v9; // r2
  char *v10; // r2
  char *v11; // r2

  v2 = bufcoded;
  do
  {
    v3 = v2++;
  }
  while ( pr2six[*(unsigned __int8 *)v3] <= 63u );

  v4 = v2 - bufcoded - 1;
  v5 = v2 - bufcoded + 2;
  if ( v5 < 0 )
  {
    v5 = v2 - bufcoded + 5;
  }

  v7 = (unsigned __int8 *)bufcoded;
  while ( v4 > 4 )
  {
    *bufplain = (pr2six[v7[1]] >> 4) | (4 * pr2six[*v7]);
    bufplain[1] = (pr2six[v7[2]] >> 2) | (16 * pr2six[v7[1]]);
    v8 = bufplain + 2;
    bufplain += 3;
    *v8 = pr2six[v7[3]] | (pr2six[v7[2]] << 6);
    v7 += 4;
    v4 -= 4;
  }

  if ( v4 > 1 )
  {
    v9 = bufplain++;
    *v9 = (pr2six[v7[1]] >> 4) | (4 * pr2six[*v7]);
  }

  if ( v4 > 2 )
  {
    v10 = bufplain++;
    *v10 = (pr2six[v7[2]] >> 2) | (16 * pr2six[v7[1]]);
  }

  if ( v4 > 3 )
  {
    v11 = bufplain++;
    *v11 = pr2six[v7[3]] | (pr2six[v7[2]] << 6);
  }

  *bufplain = 0;
  return 3 * (v5 >> 2) - (-v4 & 3);
}
