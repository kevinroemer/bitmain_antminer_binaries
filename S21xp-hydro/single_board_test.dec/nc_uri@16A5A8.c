int __fastcall nc_uri(int a1, signed int *a2)
{
  const char *v3; // r5
  char *v4; // r0
  int result; // r0
  const char *v6; // r7
  char *v7; // r0
  signed int v8; // r3
  signed int v9; // r2

  v3 = (const char *)a2[2];
  v4 = strchr(*(const char **)(a1 + 8), 58);
  if ( !v4 )
  {
    return 53;
  }

  if ( v4[1] != 47 )
  {
    return 53;
  }

  if ( v4[2] != 47 )
  {
    return 53;
  }

  v6 = v4 + 3;
  v7 = strchr(v4 + 3, 58);
  if ( v7 || (v7 = strchr(v6, 47)) != nullptr )
  {
    v8 = v7 - v6;
  }
  else
  {
    v8 = strlen(v6);
  }

  if ( !v8 )
  {
    return 53;
  }

  v9 = *a2;
  if ( *v3 != 46 )
  {
    if ( v9 == v8 )
    {
      result = strncasecmp(v6, v3, v8);
      if ( !result )
      {
        return result;
      }
    }

    return 47;
  }

  if ( v8 <= v9 )
  {
    return 47;
  }

  if ( !strncasecmp(&v6[v8 - v9], v3, v9) )
  {
    return 0;
  }
  else
  {
    return 47;
  }
}
