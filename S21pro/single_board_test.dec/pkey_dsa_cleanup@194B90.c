void __fastcall pkey_dsa_cleanup(int a1)
{
  CRYPTO_free(*(void **)(a1 + 20));
}
