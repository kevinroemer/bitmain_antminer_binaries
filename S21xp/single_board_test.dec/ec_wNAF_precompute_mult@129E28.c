int __fastcall ec_wNAF_precompute_mult(_DWORD *a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r5
  int v6; // r0
  int v7; // r7
  int v8; // r0
  _DWORD *v9; // r8
  _DWORD *v10; // r11
  unsigned int v12; // r0
  int v13; // r3
  int v14; // r3
  int v15; // r8
  int v16; // r0
  _DWORD *v17; // r9
  int v18; // r10
  int v19; // r11
  _DWORD *v20; // r0
  _DWORD *v21; // r4
  int v22; // r0
  int v23; // t1
  _DWORD *v24; // r0
  _DWORD **v25; // r7
  _DWORD **v26; // r8
  _DWORD **v27; // r10
  _DWORD *v28; // r1
  _DWORD *v29; // r3
  unsigned int v30; // r3
  int v31; // r8
  int v32; // [sp+Ch] [bp-28h]
  _DWORD *v33; // [sp+10h] [bp-24h]
  int v34; // [sp+14h] [bp-20h]
  unsigned int v35; // [sp+14h] [bp-20h]
  unsigned int v36; // [sp+18h] [bp-1Ch]
  int v37; // [sp+1Ch] [bp-18h]
  int v38; // [sp+24h] [bp-10h]
  int v39; // [sp+2Ch] [bp-8h]

  EC_pre_comp_free((int)a1);
  if ( a1 )
  {
    v4 = (_DWORD *)CRYPTO_zalloc(32, "crypto/ec/ec_mult.c", 52);
    v5 = v4;
    if ( v4 )
    {
      *v4 = a1;
      v4[1] = 8;
      v4[3] = 4;
      __dmb(11u);
      v4[6] = 1;
      __dmb(11u);
      v6 = CRYPTO_THREAD_lock_new(v4);
      v5[7] = v6;
      if ( v6 )
      {
        v7 = EC_GROUP_get0_generator((int)a1);
        if ( !v7 )
        {
          v32 = 0;
          v10 = nullptr;
          ERR_put_error(16, 188, 113, "crypto/ec/ec_mult.c", 839);
          v33 = nullptr;
          goto LABEL_x9EBE;
        }

        if ( a2 )
        {
          v32 = 0;
        }
        else
        {
          a2 = BN_CTX_new();
          v32 = a2;
          if ( !a2 )
          {
            v7 = 0;
            v33 = nullptr;
            v10 = nullptr;
            goto LABEL_x9EBE;
          }
        }

        BN_CTX_start(a2);
        v8 = EC_GROUP_get0_order((int)a1);
        v9 = (_DWORD *)v8;
        if ( v8 )
        {
          if ( !BN_is_zero(v8) )
          {
            v12 = BN_num_bits(v9);
            if ( v12 < 800 )
            {
              v34 = 8;
              v37 = 4;
            }
            else
            {
              if ( v12 < 2000 )
              {
                v13 = 16;
              }
              else
              {
                v13 = 32;
              }

              v34 = v13;
              if ( v12 < 2000 )
              {
                v14 = 5;
              }
              else
              {
                v14 = 6;
              }

              v37 = v14;
            }

            v36 = (v12 + 7) >> 3;
            v15 = v34 * v36;
            v16 = CRYPTO_malloc(4 * (v34 * v36 + 1), "crypto/ec/ec_mult.c", 881);
            v17 = (_DWORD *)v16;
            if ( !v16 )
            {
              v7 = 0;
              v33 = nullptr;
              v10 = nullptr;
              ERR_put_error(16, 188, 65, "crypto/ec/ec_mult.c", 883);
              goto LABEL_x9EBE;
            }

            *(_DWORD *)(4 * (v15 + 1) + v16 - 4) = 0;
            v18 = v16 - 4;
            v19 = 0;
            if ( v15 )
            {
              while ( 1 )
              {
                ++v19;
                v20 = EC_POINT_new(a1);
                *(_DWORD *)(v18 + 4) = v20;
                v18 += 4;
                if ( !v20 )
                {
                  break;
                }

                if ( v15 == v19 )
                {
                  goto LABEL_x9FD8;
                }
              }

              v10 = nullptr;
              v33 = nullptr;
              ERR_put_error(16, 188, 65, "crypto/ec/ec_mult.c", 891);
            }
            else
            {
LABEL_x9FD8:
              v10 = EC_POINT_new(a1);
              if ( v10 && (v24 = EC_POINT_new(a1), (v33 = v24) != nullptr) )
              {
                if ( EC_POINT_copy(v24, (_DWORD *)v7) )
                {
                  if ( v36 )
                  {
                    v25 = (_DWORD **)v17;
                    v39 = v34 * v36;
                    v38 = v34;
                    v35 = 0;

LABEL_xA01A:
                    if ( EC_POINT_dbl(a1, v10, v33) )
                    {
                      v26 = v25 + 1;
                      if ( EC_POINT_copy(*v25, v33) )
                      {
                        v27 = &v25[v38];
                        while ( 1 )
                        {
                          v25 = v26 + 1;
                          v28 = *v26;
                          v29 = *(v26++ - 1);
                          if ( !EC_POINT_add(a1, v28, v10, v29) )
                          {
                            break;
                          }

                          if ( v27 == v25 )
                          {
                            v30 = v35;
                            if ( v35 < v36 - 1 )
                            {
                              if ( EC_POINT_dbl(a1, v33, v10) )
                              {
                                v31 = 6;
                                while ( EC_POINT_dbl(a1, v33, v33) )
                                {
                                  if ( !--v31 )
                                  {
                                    v30 = v35;
                                    goto LABEL_xA0B2;
                                  }
                                }
                              }

                              break;
                            }

LABEL_xA0B2:
                            v35 = v30 + 1;
                            if ( v36 != v30 + 1 )
                            {
                              goto LABEL_xA01A;
                            }

                            v15 = v39;
                            goto LABEL_xA0C2;
                          }
                        }
                      }
                    }
                  }
                  else
                  {
LABEL_xA0C2:
                    if ( EC_POINTs_make_affine(a1, v15, v17, a2) )
                    {
                      v7 = 1;
                      *v5 = a1;
                      v5[2] = v36;
                      v5[3] = v37;
                      v5[4] = v17;
                      v5[5] = v15;
                      v5[1] = 8;
                      a1[25] = v5;
                      v5 = nullptr;
                      a1[24] = 5;
                      goto LABEL_x9EBE;
                    }
                  }
                }
              }
              else
              {
                ERR_put_error(16, 188, 65, "crypto/ec/ec_mult.c", 898);
                v33 = nullptr;
              }
            }

            v21 = v17;
            BN_CTX_end(a2);
            BN_CTX_free(v32);
            EC_ec_pre_comp_free((int)v5);
            v22 = *v17;
            if ( *v17 )
            {
              do
              {
                EC_POINT_free(v22);
                v23 = v21[1];
                ++v21;
                v22 = v23;
              }
              while ( v23 );
            }

            v7 = 0;
            CRYPTO_free(v17, "crypto/ec/ec_mult.c", 966);
            goto LABEL_x9ED0;
          }

          v7 = 0;
          v10 = nullptr;
          ERR_put_error(16, 188, 114, "crypto/ec/ec_mult.c", 855);
          v33 = nullptr;
        }
        else
        {
          v7 = 0;
          v33 = nullptr;
          v10 = nullptr;
        }

LABEL_x9EBE:
        BN_CTX_end(a2);
        BN_CTX_free(v32);
        EC_ec_pre_comp_free((int)v5);

LABEL_x9ED0:
        EC_POINT_free((int)v10);
        EC_POINT_free((int)v33);
        return v7;
      }

      ERR_put_error(16, 196, 65, "crypto/ec/ec_mult.c", 65);
      CRYPTO_free(v5, "crypto/ec/ec_mult.c", 66);
    }
    else
    {
      ERR_put_error(16, 196, 65, "crypto/ec/ec_mult.c", 54);
    }
  }

  return 0;
}
