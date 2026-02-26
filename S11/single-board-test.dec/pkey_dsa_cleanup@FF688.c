void __fastcall pkey_dsa_cleanup(int a1)
{
  void *v1; // r0

  v1 = *(void **)(a1 + 20);
  if ( v1 )
  {
    CRYPTO_free(v1);
  }
}
