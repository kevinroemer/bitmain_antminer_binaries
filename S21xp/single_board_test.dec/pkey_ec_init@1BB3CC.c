int __fastcall pkey_ec_init(int a1)
{
  _BYTE *v2; // r4

  v2 = CRYPTO_zalloc((void *)32);
  if ( v2 )
  {
    v2[13] = 1;
    v2[12] = -1;
    *(_DWORD *)(a1 + 20) = v2;
    return 1;
  }
  else
  {
    ERR_put_error(16, 282, 65, (int)"crypto/ec/ec_pmeth.c", 46);
    return 0;
  }
}
