int __fastcall EVP_PKEY_asn1_find_str(_DWORD *a1, const char *a2, size_t a3)
{
  size_t v4; // r7
  int str; // r5
  int i; // r4
  const char *v9; // r10
  _DWORD *v10; // [sp+4h] [bp-4h] BYREF

  v4 = a3;
  if ( a3 == -1 )
  {
    v4 = sub_4B2A4(a2);
  }

  if ( !a1 )
  {
    goto LABEL_xA24;
  }

  str = ENGINE_pkey_asn1_find_str(&v10, a2, v4);
  if ( !str )
  {
    *a1 = 0;

LABEL_xA24:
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

      if ( (*(_DWORD *)(str + 8) & 1) == 0 )
      {
        v9 = *(const char **)(str + 12);
        if ( sub_4B2A4(v9) == v4 && !sub_4B42C(v9, a2, v4) )
        {
          return str;
        }
      }
    }
  }

  if ( !ENGINE_init(v10) )
  {
    str = 0;
  }

  ENGINE_free(v10);
  *a1 = v10;
  return str;
}
