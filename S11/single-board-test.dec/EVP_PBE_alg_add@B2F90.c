int __fastcall EVP_PBE_alg_add(int a1, int a2, int a3, int a4)
{
  int v7; // r9
  int v8; // r8
  _DWORD *v9; // r0

  v7 = -1;
  if ( a2 )
  {
    v7 = EVP_CIPHER_nid(a2);
  }

  v8 = -1;
  if ( a3 )
  {
    v8 = EVP_MD_type(a3);
  }

  if ( !pbe_algs )
  {
    pbe_algs = (int)sk_new((int)pbe_cmp);
  }

  v9 = CRYPTO_malloc(20, (int)"evp_pbe.c", 233);
  if ( v9 )
  {
    v9[1] = a1;
    v9[2] = v7;
    v9[3] = v8;
    v9[4] = a4;
    *v9 = 0;
    sk_push((int *)pbe_algs, (int)v9);
    return 1;
  }
  else
  {
    ERR_put_error(6, 160, 65, (int)"evp_pbe.c", 234);
    return 0;
  }
}
