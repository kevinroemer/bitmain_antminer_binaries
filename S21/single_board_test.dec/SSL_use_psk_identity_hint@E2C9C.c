bool __fastcall SSL_use_psk_identity_hint(_BOOL4 result, char *s)
{
  int v2; // r4
  char *v4; // r0
  int v5; // r5
  int v6; // r0
  int v7; // r3

  if ( result )
  {
    v2 = result;
    if ( s )
    {
      if ( strlen(s) > 128 )
      {
        ERR_put_error(20, 273, 146, "ssl/ssl_lib.c", 4356);
        return 0;
      }
      else
      {
        CRYPTO_free(*(_DWORD *)(*(_DWORD *)(v2 + 1028) + 260), "ssl/ssl_lib.c", 4359);
        v4 = s;
        v5 = *(_DWORD *)(v2 + 1028);
        v6 = CRYPTO_strdup(v4, "ssl/ssl_lib.c", 4361);
        v7 = *(_DWORD *)(v2 + 1028);
        *(_DWORD *)(v5 + 260) = v6;
        return *(_DWORD *)(v7 + 260) != 0;
      }
    }
    else
    {
      CRYPTO_free(*(_DWORD *)(*(_DWORD *)(result + 1028) + 260), "ssl/ssl_lib.c", 4359);
      *(_DWORD *)(*(_DWORD *)(v2 + 1028) + 260) = 0;
      return 1;
    }
  }

  return result;
}
