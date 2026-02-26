int __fastcall ec_GFp_nist_group_set_curve(int a1, int *a2, int a3, int a4, int *a5)
{
  int *v5; // r4
  void **v10; // r5
  int *v11; // r0
  int v12; // r6
  int *v14; // r0
  void **v15; // r0
  int *v16; // r0
  int *v17; // r0
  int *v18; // r0

  v5 = a5;
  v10 = nullptr;
  if ( !a5 )
  {
    v15 = (void **)BN_CTX_new();
    v10 = v15;
    if ( !v15 )
    {
      return 0;
    }

    v5 = (int *)v15;
  }

  BN_CTX_start((int)v5);
  if ( BN_CTX_get(v5) )
  {
    v11 = (int *)BN_get0_nist_prime_192();
    if ( !BN_ucmp(v11, a2) )
    {
      *(_DWORD *)(a1 + 168) = BN_nist_mod_192;

LABEL_xA7E:
      v12 = ec_GFp_simple_group_set_curve(a1, a2, a3, a4, v5);
      goto LABEL_xA8E;
    }

    v14 = (int *)BN_get0_nist_prime_224();
    if ( !BN_ucmp(v14, a2) )
    {
      *(_DWORD *)(a1 + 168) = BN_nist_mod_224;
      goto LABEL_xA7E;
    }

    v16 = (int *)BN_get0_nist_prime_256();
    if ( !BN_ucmp(v16, a2) )
    {
      *(_DWORD *)(a1 + 168) = BN_nist_mod_256;
      goto LABEL_xA7E;
    }

    v17 = (int *)BN_get0_nist_prime_384();
    if ( !BN_ucmp(v17, a2) )
    {
      *(_DWORD *)(a1 + 168) = BN_nist_mod_384;
      goto LABEL_xA7E;
    }

    v18 = (int *)BN_get0_nist_prime_521();
    if ( !BN_ucmp(v18, a2) )
    {
      *(_DWORD *)(a1 + 168) = BN_nist_mod_521;
      goto LABEL_xA7E;
    }

    ERR_put_error(16, 202, 135, (int)"ecp_nist.c", 157);
    v12 = 0;
  }
  else
  {
    v12 = 0;
  }

LABEL_xA8E:
  BN_CTX_end(v5);
  if ( v10 )
  {
    BN_CTX_free(v10);
  }

  return v12;
}
