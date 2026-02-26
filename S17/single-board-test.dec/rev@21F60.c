void __fastcall rev(unsigned __int8 *s, unsigned __int8 l)
{
  unsigned int v2; // r1
  unsigned int v3; // r3
  unsigned __int8 v4; // r4

  v2 = (unsigned __int8)(l - 1);
  if ( v2 )
  {
    v3 = 0;
    do
    {
      v4 = s[v3];
      s[v3] = s[v2];
      v3 = (unsigned __int8)(v3 + 1);
      s[v2] = v4;
      v2 = (unsigned __int8)(v2 - 1);
    }
    while ( v3 < v2 );
  }
}
