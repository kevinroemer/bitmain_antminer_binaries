_BYTE *__fastcall create_hostcache_id(const char *a1, int a2)
{
  _BYTE *v2; // r0
  _BYTE *v3; // r6
  int v4; // r4
  bool v5; // zf
  _BYTE *v6; // r5
  bool v7; // zf

  v2 = (_BYTE *)curl_maprintf("%s:%d", a1, a2);
  v3 = v2;
  if ( v2 )
  {
    v4 = (unsigned __int8)*v2;
    v5 = v4 == 0;
    if ( *v2 )
    {
      v5 = v4 == 58;
    }

    if ( !v5 )
    {
      v6 = v2 - 1;
      do
      {
        *++v6 = (*_ctype_tolower_loc())[v4];
        v4 = (unsigned __int8)v6[1];
        v7 = v4 == 58;
        if ( v4 != 58 )
        {
          v7 = v4 == 0;
          v6[1];
        }
      }
      while ( !v7 );
    }
  }

  return v3;
}
