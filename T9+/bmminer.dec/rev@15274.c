void __fastcall rev(unsigned __int8 *s, size_t l)
{
  size_t v2; // r1
  size_t i; // r3
  unsigned __int8 v4; // r2

  v2 = l - 1;
  if ( v2 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = s[i];
      s[i] = s[v2];
      s[v2--] = v4;
    }
  }
}
