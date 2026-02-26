int __fastcall ossl_ecdsa_sign_sig(_BYTE *a1, int a2, int *a3, int a4, int a5)
{
  int v5; // r7
  int v6; // r0
  int v7; // r10
  int v8; // r5
  int v9; // r0
  int *v10; // r3
  int *v11; // r4
  bool v12; // zf
  int v13; // r6
  int *v14; // r11
  int v15; // r0
  int v16; // r8
  _BOOL4 v17; // r3
  char v18; // r2
  int v19; // r2
  int *v20; // r8
  int v21; // r0
  bool v22; // zf
  int v23; // r3
  int **v24; // r0
  int v26; // r3
  int v27; // r2
  int v28; // r2
  int v29; // r2
  int *v30; // r0
  _BOOL4 v33; // [sp+14h] [bp-40h]
  _DWORD *v34; // [sp+18h] [bp-3Ch]
  int v35; // [sp+1Ch] [bp-38h]
  int *v37; // [sp+24h] [bp-30h]
  int *v38; // [sp+28h] [bp-2Ch]
  int *v40; // [sp+30h] [bp-24h]
  int *v41; // [sp+34h] [bp-20h]
  int *v42; // [sp+38h] [bp-1Ch]
  int v43; // [sp+3Ch] [bp-18h]
  int v44; // [sp+40h] [bp-14h]
  _DWORD *v45; // [sp+44h] [bp-10h]

  v5 = EC_KEY_get0_group(a5);
  v6 = EC_KEY_get0_private_key(a5);
  if ( v5 )
  {
    v7 = v6;
    if ( v6 )
    {
      if ( EC_KEY_can_sign(a5) )
      {
        v8 = ECDSA_SIG_new();
        if ( v8 )
        {
          *(_DWORD *)v8 = BN_new();
          v9 = BN_new();
          v10 = *(int **)v8;
          v11 = (int *)v9;
          *(_DWORD *)(v8 + 4) = v9;
          v12 = v9 == 0;
          if ( v9 )
          {
            v12 = v10 == nullptr;
          }

          if ( v12 )
          {
            v37 = nullptr;
            v13 = 0;
            ERR_put_error(16, 249, 65, "crypto/ec/ecdsa_ossl.c", 191);
            v14 = nullptr;
          }
          else
          {
            v13 = BN_CTX_new();
            if ( v13 && (v14 = (int *)BN_new()) != nullptr )
            {
              v34 = (_DWORD *)EC_GROUP_get0_order(v5);
              v15 = BN_num_bits(v34);
              v16 = v15;
              if ( v15 >= 8 * a2 )
              {
                if ( BN_bin2bn(a1, a2, v14) )
                {
LABEL_xDC2:
                  v37 = nullptr;
                  v17 = a4 == 0;
                  if ( a3 )
                  {
                    v18 = 1;
                  }
                  else
                  {
                    v18 = 0;
                    v17 = 1;
                  }

                  if ( a4 )
                  {
                    v19 = v18 & 1;
                  }
                  else
                  {
                    v19 = 0;
                  }

                  v33 = v17;
                  v35 = v19;
                  while ( 1 )
                  {
                    if ( v33 )
                    {
                      if ( !a5 || (v40 = (int *)EC_KEY_get0_group(a5)) == nullptr )
                      {
                        ERR_put_error(16, 248, 67, "crypto/ec/ecdsa_ossl.c", 47);
                        goto LABEL_xE98;
                      }

                      v43 = EC_KEY_get0_private_key(a5);
                      if ( !v43 )
                      {
                        ERR_put_error(16, 248, 125, "crypto/ec/ecdsa_ossl.c", 51);
                        goto LABEL_xE98;
                      }

                      if ( !EC_KEY_can_sign(a5) )
                      {
                        ERR_put_error(16, 248, 159, "crypto/ec/ecdsa_ossl.c", 56);
                        goto LABEL_xE98;
                      }

                      v20 = (int *)BN_new();
                      v38 = (int *)BN_new();
                      v21 = BN_new();
                      v41 = (int *)v21;
                      v22 = v38 == nullptr;
                      if ( v38 )
                      {
                        v22 = v20 == nullptr;
                      }

                      v23 = v22;
                      if ( !v21 )
                      {
                        v23 |= 1u;
                      }

                      if ( v23 )
                      {
                        ERR_put_error(16, 248, 65, "crypto/ec/ecdsa_ossl.c", 71);
                        v42 = nullptr;
                        goto LABEL_xE80;
                      }

                      v42 = EC_POINT_new(v40);
                      if ( !v42 )
                      {
                        ERR_put_error(16, 248, 16, "crypto/ec/ecdsa_ossl.c", 75);
                        goto LABEL_xE80;
                      }

                      v45 = (_DWORD *)EC_GROUP_get0_order((int)v40);
                      v44 = BN_num_bits(v45);
                      if ( !BN_set_bit(v20, v44) || !BN_set_bit(v38, v44) || !BN_set_bit(v41, v44) )
                      {
LABEL_xE80:
                        BN_clear_free(v20);
                        BN_clear_free(v38);
                        EC_POINT_free((int)v42);
                        BN_clear_free(v41);

LABEL_xE98:
                        ERR_put_error(16, 249, 42, "crypto/ec/ecdsa_ossl.c", 221);
                        goto LABEL_xEC4;
                      }

                      do
                      {
                        if ( !a1 )
                        {
                          while ( BN_priv_rand_range(v20, v45) )
                          {
                            if ( !BN_is_zero((int)v20) )
                            {
                              goto LABEL_x1188;
                            }
                          }

                          v28 = 100;

LABEL_x10D0:
                          ERR_put_error(16, 248, 158, "crypto/ec/ecdsa_ossl.c", v28);
                          goto LABEL_xE80;
                        }

                        do
                        {
                          if ( !BN_generate_dsa_nonce((int)v20, (int)v45, v43, (int)a1, a2, v13) )
                          {
                            v28 = 94;
                            goto LABEL_x10D0;
                          }
                        }
                        while ( BN_is_zero((int)v20) );

LABEL_x1188:
                        if ( !EC_POINT_mul(v40, v42, (int)v20, 0, 0, v13) )
                        {
                          ERR_put_error(16, 248, 16, "crypto/ec/ecdsa_ossl.c", 108);
                          goto LABEL_xE80;
                        }

                        if ( !EC_POINT_get_affine_coordinates(v40, v42, (int)v41, 0, v13) )
                        {
                          ERR_put_error(16, 248, 16, "crypto/ec/ecdsa_ossl.c", 113);
                          goto LABEL_xE80;
                        }

                        if ( !BN_nnmod(v38, v41, v45, v13) )
                        {
                          v29 = 118;
                          goto LABEL_x11E8;
                        }
                      }
                      while ( BN_is_zero((int)v38) );

                      if ( !ec_group_do_inverse_ord(v40, (int)v20, (int)v20, v13) )
                      {
                        v29 = 125;

LABEL_x11E8:
                        ERR_put_error(16, 248, 3, "crypto/ec/ecdsa_ossl.c", v29);
                        goto LABEL_xE80;
                      }

                      BN_clear_free(*(int **)v8);
                      v30 = v37;
                      v37 = v20;
                      BN_clear_free(v30);
                      *(_DWORD *)v8 = v38;
                      EC_POINT_free((int)v42);
                      BN_clear_free(v41);
                    }
                    else
                    {
                      if ( !BN_copy(*(_DWORD *)v8, a4) )
                      {
                        ERR_put_error(16, 249, 65, "crypto/ec/ecdsa_ossl.c", 228);
                        goto LABEL_xEC4;
                      }

                      v20 = a3;
                    }

                    if ( !bn_to_mont_fixed_top(v11, *(_DWORD *)v8, *(_DWORD **)(v5 + 92), v13)
                      || !bn_mul_mont_fixed_top(v11, (int)v11, v7, *(_DWORD **)(v5 + 92), v13) )
                    {
                      break;
                    }

                    if ( !bn_mod_add_fixed_top(v11, v11, v14, v34) )
                    {
                      v27 = 246;
                      goto LABEL_x1048;
                    }

                    if ( !bn_to_mont_fixed_top(v11, (int)v11, *(_DWORD **)(v5 + 92), v13)
                      || !BN_mod_mul_montgomery(v11, (int)v11, (int)v20, *(_DWORD **)(v5 + 92), v13) )
                    {
                      v27 = 255;
                      goto LABEL_x1048;
                    }

                    if ( !BN_is_zero((int)v11) )
                    {
                      goto LABEL_xECC;
                    }

                    if ( v35 )
                    {
                      ERR_put_error(16, 249, 157, "crypto/ec/ecdsa_ossl.c", 265);
                      goto LABEL_xEC4;
                    }
                  }

                  v27 = 242;

LABEL_x1048:
                  ERR_put_error(16, 249, 3, "crypto/ec/ecdsa_ossl.c", v27);
                  goto LABEL_xEC4;
                }

LABEL_x111A:
                ERR_put_error(16, 249, 3, "crypto/ec/ecdsa_ossl.c", 210);
                v37 = nullptr;
                goto LABEL_xEC4;
              }

              v26 = v15 + 14;
              if ( v15 + 7 >= 0 )
              {
                v26 = v15 + 7;
              }

              a2 = v26 >> 3;
              if ( !BN_bin2bn(a1, v26 >> 3, v14) )
              {
                goto LABEL_x111A;
              }

              if ( v16 >= 8 * a2 || BN_rshift(v14, v14, 8 - (v16 & 7)) )
              {
                goto LABEL_xDC2;
              }

              v37 = nullptr;
              ERR_put_error(16, 249, 3, "crypto/ec/ecdsa_ossl.c", 215);
            }
            else
            {
              v14 = nullptr;
              v37 = nullptr;
              ERR_put_error(16, 249, 65, "crypto/ec/ecdsa_ossl.c", 198);
            }
          }

LABEL_xEC4:
          v24 = (int **)v8;
          v8 = 0;
          ECDSA_SIG_free(v24);

LABEL_xECC:
          BN_CTX_free(v13);
          BN_clear_free(v14);
          BN_clear_free(v37);
          return v8;
        }
        else
        {
          ERR_put_error(16, 249, 65, "crypto/ec/ecdsa_ossl.c", 185);
          return 0;
        }
      }
      else
      {
        ERR_put_error(16, 249, 159, "crypto/ec/ecdsa_ossl.c", 179);
        return 0;
      }
    }
    else
    {
      ERR_put_error(16, 249, 125, "crypto/ec/ecdsa_ossl.c", 174);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 249, 67, "crypto/ec/ecdsa_ossl.c", 170);
    return 0;
  }
}
