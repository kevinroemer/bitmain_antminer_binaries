int __fastcall pkey_sm2_init(int a1)
{
  void *v2; // r4

  v2 = CRYPTO_zalloc((void *)20);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 20) = v2;
    return 1;
  }
  else
  {
    ERR_put_error(53, 111, 65, (int)"crypto/sm2/sm2_pmeth.c", 37);
    return 0;
  }
}
