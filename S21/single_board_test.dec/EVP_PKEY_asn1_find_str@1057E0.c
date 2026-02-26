size_t __fastcall EVP_PKEY_asn1_find_str(size_t str, char *s, int a3)
{
  int v4; // r1
  _DWORD *v5; // r4
  size_t v6; // r7
  size_t v7; // r5
  int count; // r4
  int v10; // r0
  int v11; // r5
  const char *v12; // r6
  int v13; // [sp+4h] [bp-4h] BYREF

  v4 = a3 + 1;
  v5 = (_DWORD *)str;
  if ( a3 == -1 )
  {
    str = strlen(s);
    v6 = str;
    if ( !v5 )
    {
      goto LABEL_x582E;
    }
  }
  else
  {
    v6 = a3;
    if ( !str )
    {
      goto LABEL_x582E;
    }
  }

  str = ENGINE_pkey_asn1_find_str(&v13, s, v6);
  v7 = str;
  if ( str )
  {
    if ( !ENGINE_init(v13) )
    {
      v7 = 0;
    }

    ENGINE_free(v13);
    *v5 = v13;
    return v7;
  }

  *v5 = 0;

LABEL_x582E:
  count = EVP_PKEY_asn1_get_count(str, v4, a3);
  while ( count-- > 0 )
  {
    v10 = EVP_PKEY_asn1_get0(count);
    v11 = v10;
    if ( (*(_DWORD *)(v10 + 8) & 1) == 0 )
    {
      v12 = *(const char **)(v10 + 12);
      if ( v6 == strlen(v12) && !strncasecmp(v12, s, v6) )
      {
        return v11;
      }
    }
  }

  return 0;
}
