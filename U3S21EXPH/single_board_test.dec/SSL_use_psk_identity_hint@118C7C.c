bool __fastcall SSL_use_psk_identity_hint(int a1, const char *a2)
{
  int v4; // r6
  void *v5; // r0
  int v6; // r0
  int v7; // r3

  if ( !a1 )
  {
    return 0;
  }

  v4 = *(_DWORD *)(a1 + 192);
  if ( !v4 )
  {
    return 1;
  }

  if ( a2 && sub_4B2A4(a2) > 128 )
  {
    ERR_put_error(20, 273, 146, "ssl_lib.c", 3408);
    return 0;
  }

  v5 = *(void **)(v4 + 140);
  if ( v5 )
  {
    CRYPTO_free(v5);
    v4 = *(_DWORD *)(a1 + 192);
  }

  if ( a2 )
  {
    v6 = BUF_strdup(a2);
    v7 = *(_DWORD *)(a1 + 192);
    *(_DWORD *)(v4 + 140) = v6;
    return *(_DWORD *)(v7 + 140) != 0;
  }
  else
  {
    *(_DWORD *)(v4 + 140) = 0;
    return 1;
  }
}
