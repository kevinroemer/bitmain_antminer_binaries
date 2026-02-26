bool __fastcall SSL_CTX_use_psk_identity_hint(int a1, char *s)
{
  void *v4; // r0
  int v5; // r0

  if ( s && strlen(s) > 128 )
  {
    ERR_put_error(20, 272, 146, "ssl_lib.c", 3385);
    return 0;
  }
  else
  {
    v4 = *(void **)(a1 + 332);
    if ( v4 )
    {
      CRYPTO_free(v4);
    }

    if ( s )
    {
      v5 = BUF_strdup(s);
      *(_DWORD *)(a1 + 332) = v5;
      return v5 != 0;
    }
    else
    {
      *(_DWORD *)(a1 + 332) = 0;
      return 1;
    }
  }
}
