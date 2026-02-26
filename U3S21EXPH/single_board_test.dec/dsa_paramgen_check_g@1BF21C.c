int __fastcall dsa_paramgen_check_g(int **a1)
{
  int *v2; // r0
  int *v3; // r6
  int *v4; // r5
  int *v5; // r0
  int v6; // r4
  int *v8; // r5
  _DWORD *v9; // r0
  int v10; // r7
  int *v11; // r0

  v2 = BN_CTX_new();
  v3 = v2;
  if ( !v2 )
  {
    return -1;
  }

  BN_CTX_start((int)v2);
  v4 = a1[5];
  v5 = (int *)BN_value_one();
  if ( BN_cmp(v4, v5) <= 0 || BN_cmp(a1[5], a1[3]) >= 0 )
  {
    return 0;
  }

  v8 = BN_CTX_get(v3);
  if ( v8 && (v9 = BN_MONT_CTX_new(), (v10 = (int)v9) != 0) )
  {
    if ( BN_MONT_CTX_set((int)v9, (void **)a1[3], v3) && BN_mod_exp_mont((int)v8, a1[5], a1[4], a1[3], v3, v10) )
    {
      v11 = (int *)BN_value_one();
      v6 = BN_cmp(v8, v11) == 0;
    }
    else
    {
      v6 = -1;
    }

    BN_CTX_end(v3);
    BN_MONT_CTX_free(v10);
  }
  else
  {
    v6 = -1;
    BN_CTX_end(v3);
  }

  BN_CTX_free((void **)v3);
  return v6;
}
