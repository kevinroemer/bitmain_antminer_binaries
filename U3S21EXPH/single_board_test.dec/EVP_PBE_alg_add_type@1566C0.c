int __fastcall EVP_PBE_alg_add_type(int a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v9; // r0

  if ( !pbe_algs )
  {
    pbe_algs = (int)sk_new((int)pbe_cmp);
  }

  v9 = CRYPTO_malloc(20, (int)"evp_pbe.c", 233);
  if ( v9 )
  {
    *v9 = a1;
    v9[1] = a2;
    v9[2] = a3;
    v9[3] = a4;
    v9[4] = a5;
    sk_push((int *)pbe_algs, (int)v9);
    return 1;
  }
  else
  {
    ERR_put_error(6, 160, 65, (int)"evp_pbe.c", 234);
    return 0;
  }
}
