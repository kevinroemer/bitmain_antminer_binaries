_DWORD *__fastcall CONF_new_section(int a1, const char *a2)
{
  _DWORD *v4; // r5
  _DWORD *v5; // r4
  size_t v6; // r8
  _BYTE *v7; // r0
  int v8; // r0

  v4 = sk_new_null();
  v5 = v4;
  if ( !v4 )
  {
    return v5;
  }

  v5 = CRYPTO_malloc(12, (int)"conf_api.c", 281);
  if ( v5 )
  {
    v6 = sub_4B2A4(a2) + 1;
    v7 = CRYPTO_malloc(v6, (int)"conf_api.c", 284);
    *v5 = v7;
    if ( v7 )
    {
      sub_4B2D8(v7, a2, v6);
      v8 = *(_DWORD *)(a1 + 8);
      v5[2] = v4;
      v5[1] = 0;
      if ( lh_insert(v8, v5) )
      {
        OpenSSLDie("conf_api.c", 292, "vv == NULL");
      }

      return v5;
    }
  }

  sk_free(v4);
  if ( !v5 )
  {
    return v5;
  }

  CRYPTO_free(v5);
  return nullptr;
}
