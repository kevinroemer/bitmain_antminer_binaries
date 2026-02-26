int __fastcall ec_GFp_simple_group_set_curve(int *a1, void **a2, int *a3, int *a4, int *a5)
{
  int *v9; // r5
  void **v10; // r10
  void **v11; // r9
  int (__fastcall *v12)(int, int, void **, int *); // r7
  int v13; // r4
  int (__fastcall *v15)(int, int, int, int *); // r4
  int *v16; // r0

  v9 = a5;
  if ( BN_num_bits(a2) <= 2 || (int)a2[1] <= 0 || (*(_DWORD *)*a2 & 1) == 0 )
  {
    v13 = 0;
    ERR_put_error(16, 166, 103, (int)"ecp_smpl.c", 186);
    return v13;
  }

  if ( a5 )
  {
    v10 = nullptr;
  }
  else
  {
    v16 = BN_CTX_new();
    v9 = v16;
    if ( !v16 )
    {
      return 0;
    }

    v10 = (void **)v16;
  }

  BN_CTX_start((int)v9);
  v11 = (void **)BN_CTX_get(v9);
  if ( !v11 )
  {
    goto LABEL_x5026;
  }

  if ( !BN_copy((void **)a1 + 18, a2) )
  {
    goto LABEL_x5026;
  }

  BN_set_negative((int)(a1 + 18), 0);
  if ( !BN_nnmod((int)v11, a3, (int *)a2, v9) )
  {
    goto LABEL_x5026;
  }

  v12 = *(int (__fastcall **)(int, int, void **, int *))(*a1 + 144);
  if ( v12 )
  {
    if ( !v12((int)a1, (int)(a1 + 29), v11, v9) )
    {
LABEL_x5026:
      v13 = 0;
      goto LABEL_x5028;
    }
  }

  else if ( !BN_copy((void **)a1 + 29, v11) )
  {
    goto LABEL_x5026;
  }

  if ( !BN_nnmod((int)(a1 + 34), a4, (int *)a2, v9) )
  {
    goto LABEL_x5026;
  }

  v15 = *(int (__fastcall **)(int, int, int, int *))(*a1 + 144);
  if ( v15 )
  {
    if ( !v15((int)a1, (int)(a1 + 34), (int)(a1 + 34), v9) )
    {
      goto LABEL_x5026;
    }
  }

  if ( !BN_add_word((int *)v11, 3) )
  {
    goto LABEL_x5026;
  }

  v13 = 1;
  a1[39] = BN_cmp((int *)v11, a1 + 18) == 0;

LABEL_x5028:
  BN_CTX_end(v9);
  if ( v10 )
  {
    BN_CTX_free(v10);
  }

  return v13;
}
