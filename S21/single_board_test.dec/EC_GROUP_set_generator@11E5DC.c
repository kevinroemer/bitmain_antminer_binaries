int __fastcall EC_GROUP_set_generator(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v6; // r0
  int v9; // r4
  int v11; // r9
  _DWORD *v12; // r0
  int v13; // r4
  int v14; // r0
  int v15; // r4
  int **v16; // r0
  int *v17; // r6
  int v18; // r6
  _DWORD *v19; // r0
  int v20; // r0
  int v21; // r6
  _UNKNOWN **v22; // r0
  int v23; // r6

  if ( !a2 )
  {
    v9 = 0;
    ERR_put_error(16, 111, 67, "crypto/ec/ec_lib.c", 334);
    return v9;
  }

  v6 = *(_DWORD *)(a1 + 40);
  if ( !v6 || BN_is_zero(v6) || BN_is_negative(*(_DWORD *)(a1 + 40)) )
  {
    v9 = 0;
    ERR_put_error(16, 111, 103, "crypto/ec/ec_lib.c", 341);
    return v9;
  }

  if ( a3 )
  {
    if ( !BN_is_zero((int)a3) && !BN_is_negative((int)a3) )
    {
      v11 = BN_num_bits(a3);
      if ( v11 <= BN_num_bits(*(_DWORD **)(a1 + 40)) + 1 )
      {
        if ( a4 && BN_is_negative(a4) )
        {
          v9 = 0;
          ERR_put_error(16, 111, 164, "crypto/ec/ec_lib.c", 362);
          return v9;
        }

        v12 = *(_DWORD **)(a1 + 4);
        if ( !v12 )
        {
          v12 = EC_POINT_new((_DWORD *)a1);
          *(_DWORD *)(a1 + 4) = v12;
          if ( !v12 )
          {
            return 0;
          }
        }

        if ( !EC_POINT_copy(v12, a2) || !BN_copy(*(_DWORD *)(a1 + 8), (int)a3) )
        {
          return 0;
        }

        if ( a4 && !BN_is_zero(a4) )
        {
          if ( !BN_copy(*(_DWORD *)(a1 + 12), a4) )
          {
            return 0;
          }

          goto LABEL_xE752;
        }

        v13 = BN_num_bits(*(_DWORD **)(a1 + 8));
        if ( v13 <= (BN_num_bits(*(_DWORD **)(a1 + 40)) + 1) / 2 + 3 )
        {
          BN_set_word(*(int ***)(a1 + 12), 0);
          goto LABEL_xE752;
        }

        v14 = BN_CTX_new();
        v15 = v14;
        if ( !v14 )
        {
LABEL_xE71A:
          BN_set_word(*(int ***)(a1 + 12), 0);
          return 0;
        }

        BN_CTX_start(v14);
        v16 = (int **)BN_CTX_get(v15);
        v17 = (int *)v16;
        if ( v16 )
        {
          if ( *(_DWORD *)(*(_DWORD *)a1 + 4) == 407 )
          {
            BN_set_word(v16, 0);
            v20 = BN_num_bits(*(_DWORD **)(a1 + 40));
            if ( BN_set_bit(v17, v20 - 1) )
            {
              goto LABEL_xE702;
            }
          }

          else if ( BN_copy((int)v16, *(_DWORD *)(a1 + 40)) )
          {
LABEL_xE702:
            if ( BN_rshift1(*(_DWORD *)(a1 + 12), *(int **)(a1 + 8)) )
            {
              if ( BN_add(*(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 12), v17) )
              {
                v21 = *(_DWORD *)(a1 + 12);
                v22 = BN_value_one();
                if ( BN_add(v21, v21, v22) )
                {
                  v23 = BN_div(*(_DWORD *)(a1 + 12), 0, *(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 8), v15);
                  BN_CTX_end(v15);
                  BN_CTX_free(v15);
                  if ( !v23 )
                  {
                    goto LABEL_xE71A;
                  }

LABEL_xE752:
                  if ( BN_is_odd(*(_DWORD *)(a1 + 8)) )
                  {
                    v18 = BN_CTX_new();
                    BN_MONT_CTX_free(*(int **)(a1 + 92));
                    *(_DWORD *)(a1 + 92) = 0;
                    if ( v18 && (v19 = BN_MONT_CTX_new(), (*(_DWORD *)(a1 + 92) = v19) != 0) )
                    {
                      v9 = 1;
                      if ( !BN_MONT_CTX_set((int)v19, *(int ***)(a1 + 8), v18) )
                      {
                        v9 = 0;
                        BN_MONT_CTX_free(*(int **)(a1 + 92));
                        *(_DWORD *)(a1 + 92) = 0;
                      }
                    }
                    else
                    {
                      v9 = 0;
                    }

                    BN_CTX_free(v18);
                  }
                  else
                  {
                    v9 = 1;
                    BN_MONT_CTX_free(*(int **)(a1 + 92));
                    *(_DWORD *)(a1 + 92) = 0;
                  }

                  return v9;
                }
              }
            }
          }
        }

        BN_CTX_end(v15);
        BN_CTX_free(v15);
        goto LABEL_xE71A;
      }
    }
  }

  ERR_put_error(16, 111, 122, "crypto/ec/ec_lib.c", 352);
  return 0;
}
