void __fastcall BN_RECP_CTX_free(_DWORD *a1)
{
  if ( a1 )
  {
    BN_free((int)a1);
    BN_free((int)(a1 + 5));
    if ( (a1[12] & 1) != 0 )
    {
      CRYPTO_free(a1);
    }
  }
}
