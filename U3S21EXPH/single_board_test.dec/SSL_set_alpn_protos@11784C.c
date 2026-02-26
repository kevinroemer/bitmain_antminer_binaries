int __fastcall SSL_set_alpn_protos(int a1, const void *a2, size_t a3)
{
  void *v4; // r0
  void *v7; // r0

  v4 = *(void **)(a1 + 468);
  if ( v4 )
  {
    CRYPTO_free(v4);
  }

  v7 = (void *)CRYPTO_malloc(a3, "ssl_lib.c", 1769);
  *(_DWORD *)(a1 + 468) = v7;
  if ( !v7 )
  {
    return 1;
  }

  sub_4B2D8(v7, a2, a3);
  *(_DWORD *)(a1 + 472) = a3;
  return 0;
}
