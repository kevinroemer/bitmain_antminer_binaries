int __fastcall RSA_check_key_ex(int a1, int a2, int a3)
{
  int v5; // r11
  int **v6; // r5
  int **v7; // r9
  int v8; // r10
  int v9; // r6
  int v10; // r0
  bool v11; // zf
  int v12; // r7
  bool v13; // zf
  int v14; // r10
  bool v16; // zf
  _BOOL4 v17; // r6
  int i; // r6
  _DWORD *v19; // r0
  int v20; // r6
  int v21; // r0
  int v22; // r0
  int ***v23; // r0
  int v24; // r6
  _UNKNOWN **v25; // r0
  int v26; // r6
  _UNKNOWN **v27; // r0
  int v28; // r6
  int v29; // r8
  _UNKNOWN **v30; // r0
  int v31; // r6
  _UNKNOWN **v32; // r0
  int v33; // r6
  _UNKNOWN **v34; // r0
  int v35; // r8
  int v36; // r1
  int *v37; // r6
  _UNKNOWN **v38; // r0
  int v39; // [sp+8h] [bp-1Ch]
  int **v40; // [sp+Ch] [bp-18h]
  int **v41; // [sp+10h] [bp-14h]
  int v42; // [sp+1Ch] [bp-8h]

  if ( *(_DWORD *)(a1 + 28)
    && *(_DWORD *)(a1 + 32)
    && *(_DWORD *)(a1 + 16)
    && *(_DWORD *)(a1 + 20)
    && *(_DWORD *)(a1 + 24) )
  {
    if ( *(_DWORD *)(a1 + 4) != 1 )
    {
      v5 = 0;
      goto LABEL_xB5AE;
    }

    v21 = OPENSSL_sk_num(*(_DWORD *)(a1 + 48), a2, a3);
    v5 = v21;
    if ( v21 > 0 )
    {
      v22 = BN_num_bits(*(_DWORD **)(a1 + 16));
      if ( v5 + 1 < rsa_multip_cap(v22) )
      {
LABEL_xB5AE:
        v6 = (int **)BN_new();
        v7 = (int **)BN_new();
        v8 = BN_new();
        v40 = (int **)v8;
        v9 = BN_new();
        v41 = (int **)v9;
        v39 = BN_new();
        v10 = BN_CTX_new(v39);
        v11 = v7 == nullptr;
        if ( v7 )
        {
          v11 = v6 == nullptr;
        }

        v12 = v10;
        if ( v11 )
        {
          goto LABEL_xB5EA;
        }

        v13 = v9 == 0;
        if ( v9 )
        {
          v13 = v8 == 0;
        }

        if ( v13 )
        {
          goto LABEL_xB5EA;
        }

        v16 = v10 == 0;
        if ( v10 )
        {
          v16 = v39 == 0;
        }

        v17 = v16;
        if ( v16 )
        {
LABEL_xB5EA:
          v14 = -1;
          ERR_put_error(4, 160, 65, (int)"crypto/rsa/rsa_chk.c", 51);

LABEL_xB602:
          BN_free((int)v6);
          BN_free((int)v7);
          BN_free((int)v40);
          BN_free((int)v41);
          BN_free(v39);
          BN_CTX_free(v12);
          return v14;
        }

        v14 = 1;
        if ( BN_is_one(*(_DWORD *)(a1 + 20)) )
        {
          v14 = v17;
          ERR_put_error(4, 160, 101, (int)"crypto/rsa/rsa_chk.c", 57);
        }

        if ( !BN_is_odd(*(_DWORD *)(a1 + 20)) )
        {
          v14 = 0;
          ERR_put_error(4, 160, 101, (int)"crypto/rsa/rsa_chk.c", 61);
        }

        if ( BN_is_prime_ex(*(_DWORD *)(a1 + 28), 0, 0, a2) != 1 )
        {
          v14 = 0;
          ERR_put_error(4, 160, 128, (int)"crypto/rsa/rsa_chk.c", 67);
        }

        if ( BN_is_prime_ex(*(_DWORD *)(a1 + 32), 0, 0, a2) != 1 )
        {
          v14 = 0;
          ERR_put_error(4, 160, 129, (int)"crypto/rsa/rsa_chk.c", 73);
        }

        if ( v5 )
        {
          for ( i = 0; i != v5; ++i )
          {
            v19 = (_DWORD *)OPENSSL_sk_value(*(_DWORD *)(a1 + 48), i);
            if ( BN_is_prime_ex(*v19, 0, 0, a2) != 1 )
            {
              v14 = 0;
              ERR_put_error(4, 160, 170, (int)"crypto/rsa/rsa_chk.c", 81);
            }
          }

          v20 = 0;
          if ( BN_mul(v6, *(int ***)(a1 + 28), *(int ***)(a1 + 32), v12) )
          {
            while ( 1 )
            {
              v23 = (int ***)OPENSSL_sk_value(*(_DWORD *)(a1 + 48), v20++);
              if ( !BN_mul(v6, v6, *v23, v12) )
              {
                break;
              }

              if ( v5 == v20 )
              {
                if ( BN_cmp((int *)v6, *(int **)(a1 + 16)) )
                {
                  v14 = 0;
                  ERR_put_error(4, 160, 172, (int)"crypto/rsa/rsa_chk.c", 101);
                }

                goto LABEL_xB7B8;
              }
            }
          }

          goto LABEL_xB724;
        }

        if ( !BN_mul(v6, *(int ***)(a1 + 28), *(int ***)(a1 + 32), v12) )
        {
          goto LABEL_xB724;
        }

        if ( BN_cmp((int *)v6, *(int **)(a1 + 16)) )
        {
          v14 = 0;
          ERR_put_error(4, 160, 127, (int)"crypto/rsa/rsa_chk.c", 103);
        }

LABEL_xB7B8:
        v24 = *(_DWORD *)(a1 + 28);
        v25 = BN_value_one();
        if ( !BN_sub(v6, v24, v25) )
        {
          goto LABEL_xB724;
        }

        v26 = *(_DWORD *)(a1 + 32);
        v27 = BN_value_one();
        if ( !BN_sub(v7, v26, v27) || !BN_mul(v41, v6, v7, v12) || !BN_gcd(v39, v6, v7, v12) )
        {
          goto LABEL_xB724;
        }

        v28 = 0;
        if ( v5 )
        {
          while ( 1 )
          {
            v29 = *(_DWORD *)OPENSSL_sk_value(*(_DWORD *)(a1 + 48), v28++);
            v30 = BN_value_one();
            if ( !BN_sub(v40, v29, v30) || !BN_mul(v41, v41, v40, v12) || !BN_gcd(v39, v39, v40, v12) )
            {
              break;
            }

            if ( v5 == v28 )
            {
              goto LABEL_xB8A2;
            }
          }
        }
        else
        {
LABEL_xB8A2:
          if ( BN_div(v40, 0, v41, v39, v12) && BN_mod_mul(v6, *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 20), v40, v12) )
          {
            if ( !BN_is_one((int)v6) )
            {
              v14 = 0;
              ERR_put_error(4, 160, 123, (int)"crypto/rsa/rsa_chk.c", 151);
            }

            if ( !*(_DWORD *)(a1 + 36) || !*(_DWORD *)(a1 + 40) || !*(_DWORD *)(a1 + 44) )
            {
LABEL_xB9BE:
              v35 = 0;
              while ( 1 )
              {
                v11 = v5 == v35;
                v36 = v35++;
                if ( v11 )
                {
                  goto LABEL_xB602;
                }

                v37 = (int *)OPENSSL_sk_value(*(_DWORD *)(a1 + 48), v36);
                v42 = *v37;
                v38 = BN_value_one();
                if ( !BN_sub(v6, v42, v38) )
                {
                  goto LABEL_xB724;
                }

                if ( !BN_div(0, v7, *(_DWORD *)(a1 + 24), v6, v12) )
                {
                  goto LABEL_xB724;
                }

                if ( BN_cmp((int *)v7, (int *)v37[1]) )
                {
                  v14 = 0;
                  ERR_put_error(4, 160, 169, (int)"crypto/rsa/rsa_chk.c", 207);
                }

                if ( !BN_mod_inverse(v6, v37[3], *v37, v12) )
                {
                  goto LABEL_xB724;
                }

                if ( BN_cmp((int *)v6, (int *)v37[2]) )
                {
                  v14 = 0;
                  ERR_put_error(4, 160, 168, (int)"crypto/rsa/rsa_chk.c", 216);
                }
              }
            }

            v31 = *(_DWORD *)(a1 + 28);
            v32 = BN_value_one();
            if ( BN_sub(v6, v31, v32) )
            {
              if ( BN_div(0, v7, *(_DWORD *)(a1 + 24), v6, v12) )
              {
                if ( BN_cmp((int *)v7, *(int **)(a1 + 36)) )
                {
                  v14 = 0;
                  ERR_put_error(4, 160, 124, (int)"crypto/rsa/rsa_chk.c", 166);
                }

                v33 = *(_DWORD *)(a1 + 32);
                v34 = BN_value_one();
                if ( BN_sub(v6, v33, v34) )
                {
                  if ( BN_div(0, v7, *(_DWORD *)(a1 + 24), v6, v12) )
                  {
                    if ( BN_cmp((int *)v7, *(int **)(a1 + 40)) )
                    {
                      v14 = 0;
                      ERR_put_error(4, 160, 125, (int)"crypto/rsa/rsa_chk.c", 180);
                    }

                    if ( BN_mod_inverse(v6, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 28), v12) )
                    {
                      if ( BN_cmp((int *)v6, *(int **)(a1 + 44)) )
                      {
                        v14 = 0;
                        ERR_put_error(4, 160, 126, (int)"crypto/rsa/rsa_chk.c", 190);
                      }

                      goto LABEL_xB9BE;
                    }
                  }
                }
              }
            }
          }
        }

LABEL_xB724:
        v14 = -1;
        goto LABEL_xB602;
      }
    }

    ERR_put_error(4, 160, 167, (int)"crypto/rsa/rsa_chk.c", 37);
    return 0;
  }
  else
  {
    ERR_put_error(4, 160, 147, (int)"crypto/rsa/rsa_chk.c", 28);
    return 0;
  }
}
