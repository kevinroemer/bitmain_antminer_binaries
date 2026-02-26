bool __fastcall SSL_CTX_use_psk_identity_hint(int a1, const char *a2)
{
  void *v4; // r0
  int v5; // r0

  if ( a2 && sub_4B2A4(a2) > 128 )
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

    if ( a2 )
    {
      v5 = BUF_strdup(a2);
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
