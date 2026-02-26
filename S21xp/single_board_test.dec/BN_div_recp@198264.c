int __fastcall BN_div_recp(int **a1, int **a2, int *a3, int a4, int ***a5)
{
  int **v9; // r1
  int **v10; // r10
  int **v11; // r1
  int **v12; // r9
  int v13; // r0
  int v14; // r3
  int v15; // r5
  int v16; // r5
  int *v18; // r3

  BN_CTX_start((int)a5);
  if ( !a1 )
  {
    a1 = BN_CTX_get(a5, v9);
  }

  if ( !a2 )
  {
    a2 = BN_CTX_get(a5, v9);
  }

  v10 = BN_CTX_get(a5, v9);
  v12 = BN_CTX_get(a5, v11);
  if ( !v12 )
  {
    goto LABEL_x2DC;
  }

  if ( BN_ucmp(a3, (int *)a4) >= 0 )
  {
    v13 = BN_num_bits(a3);
    v14 = *(_DWORD *)(a4 + 44);
    v15 = 2 * *(_DWORD *)(a4 + 40);
    if ( v15 < v13 )
    {
      v15 = v13;
    }

    if ( v14 != v15 )
    {
      v14 = BN_reciprocal((int **)(a4 + 20), (_DWORD *)a4, v15, a5);
      *(_DWORD *)(a4 + 44) = v14;
    }

    if ( v14 != -1 )
    {
      if ( BN_rshift(v10, a3, *(_DWORD *)(a4 + 40)) )
      {
        if ( BN_mul(v12, v10, (int **)(a4 + 20), (int)a5) )
        {
          if ( BN_rshift(a1, v12, v15 - *(_DWORD *)(a4 + 40)) )
          {
            a1[3] = nullptr;
            if ( BN_mul(v12, (int **)a4, a1, (int)a5) )
            {
              if ( BN_usub(a2, a3, v12) )
              {
                a2[3] = nullptr;
                v16 = 4;
                while ( BN_ucmp((int *)a2, (int *)a4) >= 0 )
                {
                  if ( !--v16 )
                  {
                    ERR_put_error(3, 130, 101, (int)"crypto/bn/bn_recp.c", 149);
                    goto LABEL_x2DE;
                  }

                  if ( !BN_usub(a2, (int *)a2, (_DWORD *)a4) || !BN_add_word((int)a1, 1u) )
                  {
                    goto LABEL_x2DC;
                  }
                }

                if ( BN_is_zero((int)a2) )
                {
                  v18 = nullptr;
                }
                else
                {
                  v18 = (int *)a3[3];
                }

                a2[3] = v18;
                v16 = 1;
                a1[3] = (int *)(*(_DWORD *)(a4 + 12) ^ a3[3]);
                goto LABEL_x2DE;
              }
            }
          }
        }
      }
    }

LABEL_x2DC:
    v16 = 0;

LABEL_x2DE:
    BN_CTX_end(a5);
    return v16;
  }

  BN_set_word(a1, 0);
  if ( BN_copy((int)a2, (int)a3) )
  {
    BN_CTX_end(a5);
    return 1;
  }
  else
  {
    BN_CTX_end(a5);
    return 0;
  }
}
