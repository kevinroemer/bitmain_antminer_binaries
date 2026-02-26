int __fastcall pkey_poly1305_init(int a1)
{
  _DWORD *v2; // r0

  v2 = CRYPTO_zalloc((void *)256);
  if ( v2 )
  {
    v2[1] = 4;
    EVP_PKEY_CTX_set_data(a1, (int)v2);
    EVP_PKEY_CTX_set0_keygen_info(a1, 0, 0);
    return 1;
  }
  else
  {
    ERR_put_error(15, 124, 65, (int)"crypto/poly1305/poly1305_pmeth.c", 32);
    return 0;
  }
}
