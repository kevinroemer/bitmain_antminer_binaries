void __fastcall _bin2hex(char *s, const unsigned __int8 *p, size_t len)
{
  char *v3; // r4
  char v4; // t1

  if ( (int)len <= 0 )
  {
    v3 = s;
  }
  else
  {
    v3 = &s[2 * len];
    do
    {
      *s = *((_BYTE *)&hex2bin_tbl[277] + (*p >> 4));
      v4 = *p++;
      s[1] = *((_BYTE *)&hex2bin_tbl[277] + (v4 & 0xF));
      s += 2;
    }
    while ( v3 != s );
  }

  *v3 = 0;
}
