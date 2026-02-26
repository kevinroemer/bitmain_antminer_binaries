int __fastcall conf_ssl_name_find(int s2, _DWORD *a2)
{
  int v2; // r7
  const char *v3; // r6
  int v5; // r4
  int v6; // r5
  const char *v7; // r0

  if ( s2 )
  {
    v2 = ssl_names_count;
    if ( ssl_names_count )
    {
      v3 = (const char *)s2;
      v5 = ssl_names + 12;
      v6 = 0;
      while ( 1 )
      {
        v7 = *(const char **)(v5 - 12);
        v5 += 12;
        if ( !strcmp(v7, v3) )
        {
          break;
        }

        if ( ++v6 == v2 )
        {
          return 0;
        }
      }

      *a2 = v6;
      return 1;
    }
    else
    {
      return 0;
    }
  }

  return s2;
}
