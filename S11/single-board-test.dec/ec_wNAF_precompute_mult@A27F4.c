int __fastcall ec_wNAF_precompute_mult(int a1, int *a2)
{
  int *v4; // r0
  int *v5; // r4
  int v6; // r11
  void **v7; // r10
  _DWORD *v8; // r7
  unsigned int v9; // r0
  int v10; // r3
  _BYTE *v11; // r7
  _BYTE *v12; // r11
  int v13; // r9
  _BYTE *v14; // r0
  _DWORD *v15; // r9
  _BYTE *v16; // r8
  _DWORD *v17; // r0
  _BYTE *v18; // r4
  _DWORD *v19; // t1
  void **v21; // r5
  void *v22; // r0
  void *v23; // t1
  void **v24; // r0
  int v25; // r1
  _BYTE *v26; // r0
  _DWORD **v27; // r10
  int v28; // r11
  _DWORD **v29; // lr
  int v30; // r7
  _DWORD **v31; // r4
  _DWORD *v32; // [sp+Ch] [bp-28h]
  int v33; // [sp+10h] [bp-24h]
  int v34; // [sp+14h] [bp-20h]
  _BYTE *v35; // [sp+14h] [bp-20h]
  unsigned int v36; // [sp+18h] [bp-1Ch]
  int v37; // [sp+1Ch] [bp-18h]
  void **v38; // [sp+1Ch] [bp-18h]
  int v39; // [sp+20h] [bp-14h]
  int *v40; // [sp+24h] [bp-10h]
  unsigned int v41; // [sp+28h] [bp-Ch]

  v32 = (_DWORD *)(a1 + 68);
  EC_EX_DATA_free_data(
    (void **)(a1 + 68),
    ec_pre_comp_dup,
    (void (__fastcall *)(void *))ec_pre_comp_free,
    ec_pre_comp_clear_free);
  if ( !a1 )
  {
    return 0;
  }

  v4 = (int *)CRYPTO_malloc(28, (int)"ec_mult.c", 103);
  v5 = v4;
  if ( !v4 )
  {
    ERR_put_error(16, 196, 65, "ec_mult.c", 105);
    return 0;
  }

  *v4 = a1;
  v4[1] = 8;
  v4[2] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[3] = 4;
  v4[6] = 1;
  v6 = EC_GROUP_get0_generator(a1);
  if ( v6 )
  {
    v7 = nullptr;
    if ( a2 )
    {
      goto LABEL_x2850;
    }

    v24 = (void **)BN_CTX_new();
    v7 = v24;
    if ( v24 )
    {
      a2 = (int *)v24;

LABEL_x2850:
      BN_CTX_start((int)a2);
      v8 = BN_CTX_get(a2);
      if ( !v8 )
      {
        v6 = 0;
        v11 = nullptr;
        v15 = nullptr;
        v16 = nullptr;
        goto LABEL_x290A;
      }

      if ( !EC_GROUP_get_order(a1, (int)v8) )
      {
        v6 = 0;
        v11 = nullptr;
        v15 = nullptr;
        v16 = nullptr;
        goto LABEL_x290A;
      }

      if ( !v8[1] )
      {
        v6 = 0;
        v11 = nullptr;
        ERR_put_error(16, 188, 114, "ec_mult.c", 779);
        v15 = nullptr;
        v16 = nullptr;
        goto LABEL_x290A;
      }

      v9 = BN_num_bits(v8);
      if ( v9 >= 800 )
      {
        if ( v9 <= 1999 )
        {
          v10 = 16;
        }
        else
        {
          v10 = 32;
        }

        if ( v9 <= 1999 )
        {
          v25 = 5;
        }
        else
        {
          v25 = 6;
        }

        v34 = v10;
        v39 = v25;
      }
      else
      {
        v10 = 8;
        v34 = 8;
        v39 = 4;
      }

      v36 = (v9 + 7) >> 3;
      v33 = v36 * v10;
      v11 = CRYPTO_malloc(4 * (v36 * v10 + 1), (int)"ec_mult.c", 805);
      if ( v11 )
      {
        *(_DWORD *)&v11[4 * v33] = 0;
        if ( v33 )
        {
          v37 = v6;
          v12 = v11 - 4;
          v13 = 0;
          do
          {
            ++v13;
            v14 = EC_POINT_new((int *)a1);
            *((_DWORD *)v12 + 1) = v14;
            v12 += 4;
            if ( !v14 )
            {
              v6 = 0;
              v15 = nullptr;
              ERR_put_error(16, 188, 65, "ec_mult.c", 815);
              v16 = nullptr;
              goto LABEL_x290A;
            }
          }
          while ( v13 != v33 );

          v6 = v37;
        }

        v16 = EC_POINT_new((int *)a1);
        if ( v16 && (v26 = EC_POINT_new((int *)a1), (v15 = v26) != nullptr) )
        {
          if ( !EC_POINT_copy(v26, (_DWORD *)v6) )
          {
            goto LABEL_x2AB8;
          }

          if ( v36 )
          {
            v38 = v7;
            v27 = (_DWORD **)v11;
            v28 = v34;
            v41 = 0;
            v40 = v5;
            v35 = v11;

LABEL_x2A5A:
            if ( EC_POINT_dbl((int *)a1, v16, v15) && EC_POINT_copy(*v27, v15) )
            {
              v29 = v27;
              v30 = 1;
              while ( 1 )
              {
                v31 = v29 + 1;
                ++v30;
                v27 = v29 + 2;
                if ( !EC_POINT_add((int *)a1, v29[1], v16, *v29) )
                {
                  break;
                }

                v29 = v31;
                if ( v30 == v28 )
                {
                  if ( v36 - 1 > v41
                    && (!EC_POINT_dbl((int *)a1, v15, v16)
                     || !EC_POINT_dbl((int *)a1, v15, v15)
                     || !EC_POINT_dbl((int *)a1, v15, v15)
                     || !EC_POINT_dbl((int *)a1, v15, v15)
                     || !EC_POINT_dbl((int *)a1, v15, v15)
                     || !EC_POINT_dbl((int *)a1, v15, v15)
                     || !EC_POINT_dbl((int *)a1, v15, v15)) )
                  {
                    break;
                  }

                  if ( ++v41 != v36 )
                  {
                    goto LABEL_x2A5A;
                  }

                  v7 = v38;
                  v5 = v40;
                  v11 = v35;
                  goto LABEL_x2AF4;
                }
              }
            }

            v7 = v38;
            v5 = v40;
            v11 = v35;
            goto LABEL_x2AB8;
          }

LABEL_x2AF4:
          if ( !EC_POINTs_make_affine((int *)a1, v33, (_DWORD **)v11) )
          {
LABEL_x2AB8:
            v6 = 0;
            goto LABEL_x290A;
          }

          *v5 = a1;
          v5[1] = 8;
          v5[2] = v36;
          v5[4] = (int)v11;
          v5[3] = v39;
          v5[5] = v33;
          if ( EC_EX_DATA_set_data(
                 v32,
                 (int)v5,
                 (int)ec_pre_comp_dup,
                 (int)ec_pre_comp_free,
                 (int)ec_pre_comp_clear_free) )
          {
            v5 = nullptr;
            v6 = 1;
            v11 = nullptr;
          }
          else
          {
            v11 = nullptr;
            v6 = 0;
          }
        }
        else
        {
          v6 = 0;
          ERR_put_error(16, 188, 65, "ec_mult.c", 821);
          v15 = nullptr;
        }
      }
      else
      {
        ERR_put_error(16, 188, 65, "ec_mult.c", 807);
        v6 = 0;
        v15 = nullptr;
        v16 = nullptr;
      }

LABEL_x290A:
      BN_CTX_end(a2);
      if ( v7 )
      {
        BN_CTX_free(v7);
      }

      if ( !v5 )
      {
        goto LABEL_x2936;
      }

      goto LABEL_x291E;
    }

    goto LABEL_x2A0C;
  }

  ERR_put_error(16, 188, 113, "ec_mult.c", 761);
  if ( !a2 )
  {
LABEL_x2A0C:
    v6 = 0;
    v15 = nullptr;
    v16 = nullptr;
    v11 = nullptr;
    goto LABEL_x291E;
  }

  v15 = nullptr;
  BN_CTX_end(a2);
  v16 = nullptr;
  v11 = nullptr;

LABEL_x291E:
  if ( CRYPTO_add_lock(v5 + 6, -1, 36, (int)"ec_mult.c", 137) <= 0 )
  {
    v21 = (void **)v5[4];
    if ( v21 )
    {
      v22 = *v21;
      if ( *v21 )
      {
        do
        {
          EC_POINT_free(v22);
          v23 = v21[1];
          ++v21;
          v22 = v23;
        }
        while ( v23 );

        v21 = (void **)v5[4];
      }

      CRYPTO_free(v21);
    }

    CRYPTO_free(v5);
  }

LABEL_x2936:
  if ( v11 )
  {
    v17 = *(_DWORD **)v11;
    if ( *(_DWORD *)v11 )
    {
      v18 = v11;
      do
      {
        EC_POINT_free(v17);
        v19 = *((_DWORD **)v18 + 1);
        v18 += 4;
        v17 = v19;
      }
      while ( v19 );
    }

    CRYPTO_free(v11);
  }

  if ( v16 )
  {
    EC_POINT_free(v16);
  }

  if ( v15 )
  {
    EC_POINT_free(v15);
  }

  return v6;
}
