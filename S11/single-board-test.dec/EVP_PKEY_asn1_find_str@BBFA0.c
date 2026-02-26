int __fastcall EVP_PKEY_asn1_find_str(_DWORD *a1, char *s, size_t a3)
{
  size_t v4; // r7
  int str; // r5
  int i; // r4
  _DWORD *v9; // [sp+4h] [bp-4h] BYREF

  v4 = a3;
  if ( a3 == -1 )
  {
    v4 = strlen(s);
  }

  if ( !a1 )
  {
    goto LABEL_xBFE0;
  }

  str = ENGINE_pkey_asn1_find_str(&v9, (int)s, v4);
  if ( !str )
  {
    *a1 = 0;

LABEL_xBFE0:
    for ( i = 0; ; ++i )
    {
      if ( app_methods )
      {
        if ( i >= sk_num(app_methods) + 12 )
        {
          return 0;
        }
      }

      else if ( i >= 12 )
      {
        return 0;
      }

      if ( i < 0 )
      {
        str = 0;
      }

      else if ( i > 11 )
      {
        str = sk_value((_DWORD *)app_methods, i - 12);
      }
      else
      {
        str = (int)*(&standard_methods_0 + i);
      }

      if ( (*(_DWORD *)(str + 8) & 1) == 0
        && strlen(*(const char **)(str + 12)) == v4
        && !strncasecmp(*(const char **)(str + 12), s, v4) )
      {
        return str;
      }
    }
  }

  if ( !ENGINE_init(v9) )
  {
    str = 0;
  }

  ENGINE_free(v9);
  *a1 = v9;
  return str;
}
