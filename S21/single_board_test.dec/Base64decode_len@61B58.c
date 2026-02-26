int __cdecl Base64decode_len(const char *bufcoded)
{
  const char *v1; // r4
  const char *v2; // r3
  int v3; // r4
  int v4; // r3

  v1 = bufcoded;
  do
  {
    v2 = v1++;
  }
  while ( pr2six[*(unsigned __int8 *)v2] <= 63u );

  v3 = v1 - bufcoded - 1;
  v4 = v3 + 3;
  if ( v3 + 3 < 0 )
  {
    v4 = v3 + 6;
  }

  return 3 * (v4 >> 2) + 1;
}
