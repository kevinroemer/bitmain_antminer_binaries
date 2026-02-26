void __fastcall BN_RECP_CTX_free(int a1)
{
  if ( a1 )
  {
    BN_free((void **)a1);
    BN_free((void **)(a1 + 20));
    if ( (*(_DWORD *)(a1 + 48) & 1) != 0 )
    {
      CRYPTO_free((void *)a1);
    }
  }
}
