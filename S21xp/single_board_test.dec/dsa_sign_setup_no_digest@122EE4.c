bool __fastcall dsa_sign_setup_no_digest(int a1, int a2, int **a3, int *a4)
{
  int v5; // r0
  int v8; // r8
  _BOOL4 is_zero; // r5
  int v11; // r5
  int v12; // r0
  bool v13; // zf
  int *v14; // r9
  int v15; // r10
  int v16; // r4
  int *v17; // r0
  int v18; // r11
  int is_bit_set; // r0
  int (__fastcall *v20)(int, int, _DWORD, int, _DWORD, int, _DWORD); // r11
  int v21; // r11
  int **v22; // r8
  int v23; // r4
  int v24; // [sp+14h] [bp-8h]

  v5 = *(_DWORD *)(a1 + 8);
  if ( v5 && *(_DWORD *)(a1 + 12) && *(_DWORD *)(a1 + 16) )
  {
    v8 = *a4;
    if ( BN_is_zero(v5) || BN_is_zero(*(_DWORD *)(a1 + 12)) || (is_zero = BN_is_zero(*(_DWORD *)(a1 + 16))) )
    {
      is_zero = 0;
      ERR_put_error(10, 107, 112, "crypto/dsa/dsa_ossl.c", 199);
    }

    else if ( *(_DWORD *)(a1 + 24) )
    {
      v11 = BN_new();
      v12 = BN_new();
      v13 = v12 == 0;
      if ( v12 )
      {
        v13 = v11 == 0;
      }

      v14 = (int *)v12;
      if ( !v13 && ((v15 = a2) != 0 || (v15 = BN_CTX_new()) != 0) )
      {
        v24 = BN_num_bits(*(_DWORD **)(a1 + 12));
        v18 = bn_get_top(*(_DWORD *)(a1 + 12)) + 2;
        if ( bn_wexpand(v11, v18) && bn_wexpand((int)v14, v18) )
        {
          while ( BN_priv_rand_range(v11, *(_DWORD *)(a1 + 12)) )
          {
            if ( !BN_is_zero(v11) )
            {
              BN_set_flags(v11, 4);
              BN_set_flags((int)v14, 4);
              if ( ((*(_DWORD *)(a1 + 28) & 1) == 0
                 || BN_MONT_CTX_set_locked((int **)(a1 + 32), *(_DWORD *)(a1 + 52), *(int ***)(a1 + 8), v15))
                && BN_add(v14, v11, *(_DWORD *)(a1 + 12))
                && BN_add(v11, v14, *(_DWORD *)(a1 + 12)) )
              {
                is_bit_set = BN_is_bit_set(v14, v24);
                BN_consttime_swap(is_bit_set, v11, (int)v14, v18);
                v20 = *(int (__fastcall **)(int, int, _DWORD, int, _DWORD, int, _DWORD))(*(_DWORD *)(a1 + 44) + 20);
                if ( v20 )
                {
                  if ( !v20(a1, v8, *(_DWORD *)(a1 + 16), v11, *(_DWORD *)(a1 + 8), v15, *(_DWORD *)(a1 + 32)) )
                  {
                    break;
                  }
                }

                else if ( !BN_mod_exp_mont(
                             v8,
                             *(_DWORD *)(a1 + 16),
                             v11,
                             *(_DWORD *)(a1 + 8),
                             v15,
                             *(_DWORD *)(a1 + 32)) )
                {
                  break;
                }

                if ( BN_div(0, v8, v8, *(_DWORD *)(a1 + 12), v15) )
                {
                  v21 = *(_DWORD *)(a1 + 12);
                  v22 = (int **)BN_new();
                  if ( v22 )
                  {
                    BN_CTX_start(v15);
                    v23 = BN_CTX_get(v15);
                    if ( !v23
                      || !BN_set_word(v22, 2)
                      || !BN_sub(v23, v21, v22)
                      || !BN_mod_exp_mont(v22, v11, v23, v21, v15, 0) )
                    {
                      BN_free((int)v22);
                      BN_CTX_end(v15);
                      break;
                    }

                    v16 = 1;
                    BN_CTX_end(v15);
                    BN_clear_free(*a3);
                    *a3 = (int *)v22;
                    goto LABEL_x2F88;
                  }
                }
              }

              break;
            }
          }
        }
      }
      else
      {
        v15 = 0;
      }

      v16 = 0;
      ERR_put_error(10, 107, 3, "crypto/dsa/dsa_ossl.c", 291);

LABEL_x2F88:
      if ( a2 != v15 )
      {
        BN_CTX_free(v15);
      }

      v17 = (int *)v11;
      is_zero = v16;
      BN_clear_free(v17);
      BN_clear_free(v14);
    }
    else
    {
      ERR_put_error(10, 107, 111, "crypto/dsa/dsa_ossl.c", 203);
    }

    return is_zero;
  }
  else
  {
    ERR_put_error(10, 107, 101, "crypto/dsa/dsa_ossl.c", 193);
    return 0;
  }
}
