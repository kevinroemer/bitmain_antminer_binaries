int __fastcall ec_scalar_mul_ladder(int a1, _DWORD *a2, int a3, _DWORD *a4, int a5)
{
  _DWORD *v9; // r9
  _DWORD *v10; // r10
  int v11; // r7
  int **v12; // r7
  _DWORD *v13; // r11
  int v15; // r2
  int v16; // r2
  int is_bit_set; // r0
  int top; // r7
  int (__fastcall *v19)(int, _DWORD *, _DWORD *, _DWORD *, int); // r6
  int v20; // r3
  int v21; // r11
  int i; // r0
  int v23; // r9
  int v24; // r12
  int v25; // lr
  int (__fastcall *v26)(int, _DWORD *, _DWORD *, _DWORD *, int); // r9
  int v27; // r2
  int v28; // r3
  int (__fastcall *v29)(int, _DWORD *, _DWORD *, _DWORD *, int); // r6
  _DWORD *v30; // [sp+Ch] [bp-10h]
  int v31; // [sp+Ch] [bp-10h]
  int v32; // [sp+10h] [bp-Ch]
  _DWORD *v33; // [sp+10h] [bp-Ch]
  int v34; // [sp+14h] [bp-8h]
  _DWORD *v35; // [sp+14h] [bp-8h]

  if ( a4 && EC_POINT_is_at_infinity((_DWORD *)a1, a4) )
  {
    return EC_POINT_set_to_infinity(a1, a2);
  }

  if ( BN_is_zero(*(_DWORD *)(a1 + 8)) )
  {
    ERR_put_error(16, 284, 114, "crypto/ec/ec_mult.c", 156);
    return 0;
  }
  else
  {
    if ( !BN_is_zero(*(_DWORD *)(a1 + 12)) )
    {
      BN_CTX_start(a5);
      v9 = EC_POINT_new((_DWORD *)a1);
      if ( !v9 || (v10 = EC_POINT_new((_DWORD *)a1)) == nullptr )
      {
        v11 = 0;
        ERR_put_error(16, 284, 65, "crypto/ec/ec_mult.c", 168);
        v10 = nullptr;
        goto LABEL_x8FE0;
      }

      if ( a4 )
      {
        v11 = EC_POINT_copy(v9, a4);
        if ( !v11 )
        {
          ERR_put_error(16, 284, 16, "crypto/ec/ec_mult.c", 179);
          goto LABEL_x8FE0;
        }
      }

      else if ( !EC_POINT_copy(v9, *(_DWORD **)(a1 + 4)) )
      {
        v11 = 0;
        ERR_put_error(16, 284, 16, "crypto/ec/ec_mult.c", 174);
        goto LABEL_x8FE0;
      }

      BN_set_flags(v9[2], 4);
      BN_set_flags(v9[3], 4);
      BN_set_flags(v9[4], 4);
      BN_set_flags(a2[2], 4);
      BN_set_flags(a2[3], 4);
      BN_set_flags(a2[4], 4);
      BN_set_flags(v10[2], 4);
      BN_set_flags(v10[3], 4);
      BN_set_flags(v10[4], 4);
      v12 = (int **)BN_CTX_get(a5);
      v30 = (_DWORD *)BN_CTX_get(a5);
      v13 = (_DWORD *)BN_CTX_get(a5);
      if ( !v13 )
      {
        v11 = 0;
        ERR_put_error(16, 284, 65, "crypto/ec/ec_mult.c", 192);
        goto LABEL_x8FE0;
      }

      if ( !BN_mul(v12, *(int ***)(a1 + 8), *(int ***)(a1 + 12), a5) )
      {
        v11 = 0;
        ERR_put_error(16, 284, 3, "crypto/ec/ec_mult.c", 197);

LABEL_x8FE0:
        EC_POINT_free((int)v9);
        EC_POINT_clear_free((int)v10);
        BN_CTX_end(a5);
        return v11;
      }

      v34 = BN_num_bits(v12);
      v32 = bn_get_top(v12) + 2;
      if ( bn_wexpand((int)v13, v32) && bn_wexpand((int)v30, v32) )
      {
        if ( !BN_copy((int)v13, a3) )
        {
          v15 = 216;
          goto LABEL_x90E0;
        }

        BN_set_flags((int)v13, 4);
        if ( (v34 < BN_num_bits(v13) || BN_is_negative((int)v13)) && !BN_nnmod(v13, v13, v12, a5) )
        {
          v15 = 228;
          goto LABEL_x90E0;
        }

        if ( !BN_add(v30, v13, v12) )
        {
          v15 = 234;

LABEL_x90E0:
          v11 = 0;
          ERR_put_error(16, 284, 3, "crypto/ec/ec_mult.c", v15);
          goto LABEL_x8FE0;
        }

        BN_set_flags((int)v30, 4);
        v11 = BN_add(v13, v30, v12);
        if ( !v11 )
        {
          ERR_put_error(16, 284, 3, "crypto/ec/ec_mult.c", 239);
          goto LABEL_x8FE0;
        }

        is_bit_set = BN_is_bit_set(v30, v34);
        BN_consttime_swap(is_bit_set, (int)v13, (int)v30, v32);
        top = bn_get_top(*(_DWORD *)(a1 + 40));
        if ( bn_wexpand(v10[2], top)
          && bn_wexpand(v10[3], top)
          && bn_wexpand(v10[4], top)
          && bn_wexpand(a2[2], top)
          && bn_wexpand(a2[3], top)
          && bn_wexpand(a2[4], top)
          && bn_wexpand(v9[2], top)
          && bn_wexpand(v9[3], top)
          && bn_wexpand(v9[4], top) )
        {
          if ( !v9[5] && !EC_POINT_make_affine((_DWORD *)a1, v9) )
          {
            v11 = 0;
            ERR_put_error(16, 284, 16, "crypto/ec/ec_mult.c", 265);
            goto LABEL_x8FE0;
          }

          v19 = *(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD *, int))(*(_DWORD *)a1 + 208);
          if ( v19 )
          {
            if ( v19(a1, a2, v10, v9, a5) )
            {
LABEL_x9276:
              v20 = v34 - 1;
              if ( v34 - 1 < 0 )
              {
                v31 = 1;
              }
              else
              {
                v35 = v13;
                v31 = 1;
                v21 = v20;
                v33 = v9;
                for ( i = BN_is_bit_set(v35, v20); ; i = BN_is_bit_set(v35, v21) )
                {
                  --v21;
                  v23 = i ^ v31;
                  BN_consttime_swap(i ^ v31, a2[2], v10[2], top);
                  v31 ^= v23;
                  BN_consttime_swap(v23, a2[3], v10[3], top);
                  BN_consttime_swap(v23, a2[4], v10[4], top);
                  v24 = a2[5];
                  v25 = (v24 ^ v10[5]) & v23;
                  v26 = *(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD *, int))(*(_DWORD *)a1 + 212);
                  a2[5] = v24 ^ v25;
                  v10[5] ^= v25;
                  if ( v26 )
                  {
                    if ( !v26(a1, a2, v10, v33, a5) )
                    {
                      goto LABEL_x9328;
                    }
                  }

                  else if ( !EC_POINT_add((_DWORD *)a1, v10, a2, v10) || !EC_POINT_dbl((_DWORD *)a1, a2, a2) )
                  {
LABEL_x9328:
                    v9 = v33;
                    v11 = 0;
                    ERR_put_error(16, 284, 162, "crypto/ec/ec_mult.c", 351);
                    goto LABEL_x8FE0;
                  }

                  if ( v21 == -1 )
                  {
                    break;
                  }
                }

                v9 = v33;
              }

              BN_consttime_swap(v31, a2[2], v10[2], top);
              BN_consttime_swap(v31, a2[3], v10[3], top);
              BN_consttime_swap(v31, a2[4], v10[4], top);
              v27 = a2[5];
              v28 = (v10[5] ^ v27) & v31;
              v29 = *(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD *, int))(*(_DWORD *)a1 + 216);
              a2[5] = v27 ^ v28;
              v10[5] ^= v28;
              if ( v29 && (v11 = v29(a1, a2, v10, v9, a5)) == 0 )
              {
                ERR_put_error(16, 284, 136, "crypto/ec/ec_mult.c", 366);
              }
              else
              {
                v11 = 1;
              }

              goto LABEL_x8FE0;
            }
          }

          else if ( EC_POINT_copy(v10, v9) && EC_POINT_dbl((_DWORD *)a1, a2, v10) )
          {
            goto LABEL_x9276;
          }

          v11 = 0;
          ERR_put_error(16, 284, 153, "crypto/ec/ec_mult.c", 271);
          goto LABEL_x8FE0;
        }

        v16 = 259;
      }
      else
      {
        v16 = 211;
      }

      ERR_put_error(16, 284, 3, "crypto/ec/ec_mult.c", v16);
      v11 = 0;
      goto LABEL_x8FE0;
    }

    ERR_put_error(16, 284, 164, "crypto/ec/ec_mult.c", 160);
    return 0;
  }
}
