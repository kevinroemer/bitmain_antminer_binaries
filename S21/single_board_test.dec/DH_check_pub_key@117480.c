int __fastcall DH_check_pub_key(int a1, int *a2, _DWORD *a3)
{
  int v6; // r0
  int v7; // r4
  int **v8; // r0
  int *v9; // r6
  int v10; // r6
  int v12; // r0
  int v13; // r1
  int v14; // r0
  int v15; // r2

  *a3 = 0;
  v6 = BN_CTX_new();
  v7 = v6;
  if ( v6 )
  {
    BN_CTX_start(v6);
    v8 = (int **)BN_CTX_get(v7);
    v9 = (int *)v8;
    if ( v8 )
    {
      if ( BN_set_word(v8, 1) )
      {
        v12 = BN_cmp(a2, v9);
        v13 = *(_DWORD *)(a1 + 8);
        if ( v12 <= 0 )
        {
          *a3 |= 1u;
        }

        if ( BN_copy((int)v9, v13) && BN_sub_word((int **)v9, 1u) )
        {
          v14 = BN_cmp(a2, v9);
          v15 = *(_DWORD *)(a1 + 36);
          if ( v14 >= 0 )
          {
            *a3 |= 2u;
          }

          if ( !v15 )
          {
            goto LABEL_x534;
          }

          if ( BN_mod_exp(v9, a2, v15, *(_DWORD *)(a1 + 8), v7) )
          {
            if ( !BN_is_one((int)v9) )
            {
              v10 = 1;
              *a3 |= 4u;
              goto LABEL_x4B0;
            }

LABEL_x534:
            v10 = 1;
            goto LABEL_x4B0;
          }
        }
      }
    }
  }

  v10 = 0;

LABEL_x4B0:
  BN_CTX_end(v7);
  BN_CTX_free(v7);
  return v10;
}
