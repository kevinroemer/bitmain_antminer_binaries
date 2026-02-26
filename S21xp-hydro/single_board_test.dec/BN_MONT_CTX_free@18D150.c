void __fastcall BN_MONT_CTX_free(int a1)
{
  if ( a1 )
  {
    BN_free((void **)(a1 + 4));
    BN_free((void **)(a1 + 24));
    BN_free((void **)(a1 + 44));
    if ( (*(_DWORD *)(a1 + 72) & 1) != 0 )
    {
      CRYPTO_free((void *)a1);
    }
  }
}
