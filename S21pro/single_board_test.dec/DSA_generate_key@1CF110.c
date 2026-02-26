int __fastcall DSA_generate_key(int a1)
{
  int (*v1)(void); // r3
  int ***v4; // r7
  int **v5; // r6
  int **v6; // r5
  int v7; // r8
  _DWORD *v8; // r0
  _DWORD *v9; // r8
  int v10; // r0
  int v11; // r0

  v1 = *(int (**)(void))(*(_DWORD *)(a1 + 44) + 44);
  if ( v1 )
  {
    return v1();
  }

  v4 = (int ***)BN_CTX_new();
  if ( !v4 || (v5 = *(int ***)(a1 + 24)) == nullptr && (v10 = BN_secure_new(), (v5 = (int **)v10) == nullptr) )
  {
    v5 = nullptr;
    v6 = nullptr;
    goto LABEL_x146;
  }

  do
  {
    if ( !BN_priv_rand_range(v5, *(int **)(a1 + 12)) )
    {
      v6 = nullptr;
      goto LABEL_x146;
    }
  }
  while ( BN_is_zero((int)v5) );

  v6 = *(int ***)(a1 + 20);
  if ( !v6 )
  {
    v6 = (int **)BN_new();
    if ( !v6 )
    {
      goto LABEL_x146;
    }
  }

  v8 = (_DWORD *)BN_new();
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_x146;
  }

  BN_with_flags(v8, (int *)v5, 4);
  if ( !BN_mod_exp(v6, *(int **)(a1 + 16), v9, *(int ***)(a1 + 8), v4) )
  {
    BN_free((int)v9);

LABEL_x146:
    if ( *(int ***)(a1 + 20) != v6 )
    {
      BN_free((int)v6);
    }

    v7 = 0;
    if ( v5 != *(int ***)(a1 + 24) )
    {
      BN_free((int)v5);
    }

    goto LABEL_x162;
  }

  v11 = (int)v9;
  v7 = 1;
  BN_free(v11);
  *(_DWORD *)(a1 + 24) = v5;
  *(_DWORD *)(a1 + 20) = v6;

LABEL_x162:
  BN_CTX_free((void **)v4);
  return v7;
}
