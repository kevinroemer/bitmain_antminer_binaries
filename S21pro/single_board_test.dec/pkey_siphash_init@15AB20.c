int __fastcall pkey_siphash_init(int a1)
{
  _DWORD *v2; // r0

  v2 = CRYPTO_zalloc((void *)80);
  if ( v2 )
  {
    v2[1] = 4;
    EVP_PKEY_CTX_set_data(a1, (int)v2);
    EVP_PKEY_CTX_set0_keygen_info(a1, 0, 0);
    return 1;
  }
  else
  {
    ERR_put_error(15, 125, 65, (int)"crypto/siphash/siphash_pmeth.c", 32);
    return 0;
  }
}
