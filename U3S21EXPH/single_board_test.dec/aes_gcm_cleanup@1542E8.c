int __fastcall aes_gcm_cleanup(int a1)
{
  int v1; // r5
  void *v2; // r4
  void *v3; // r0

  v1 = *(_DWORD *)(a1 + 96);
  v2 = (void *)(a1 + 32);
  OPENSSL_cleanse((unsigned __int8 *)(v1 + 256), 376u);
  v3 = *(void **)(v1 + 632);
  if ( v3 != v2 )
  {
    CRYPTO_free(v3);
  }

  return 1;
}
