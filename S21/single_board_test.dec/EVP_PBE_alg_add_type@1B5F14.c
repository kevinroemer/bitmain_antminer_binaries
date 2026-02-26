int __fastcall EVP_PBE_alg_add_type(int a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v9; // r0
  void *v10; // r4

  if ( pbe_algs || (pbe_algs = (int)OPENSSL_sk_new(pbe_cmp)) != 0 )
  {
    v9 = CRYPTO_malloc((void *)20);
    v10 = v9;
    if ( v9 )
    {
      *v9 = a1;
      v9[1] = a2;
      v9[2] = a3;
      v9[3] = a4;
      v9[4] = a5;
      if ( OPENSSL_sk_push((int *)pbe_algs, (int)v9) )
      {
        return 1;
      }

      CRYPTO_free(v10);
    }
  }

  ERR_put_error(6, 160, 65, (int)"crypto/evp/evp_pbe.c", 187);
  return 0;
}
