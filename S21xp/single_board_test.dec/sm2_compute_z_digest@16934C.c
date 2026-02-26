int __fastcall sm2_compute_z_digest(int a1, _DWORD *a2, int a3, unsigned int a4, int a5)
{
  int v5; // r4
  _DWORD *v9; // r10
  int *v10; // r6
  int v11; // r0
  bool v12; // zf
  int v13; // r5
  int v14; // r9
  int v15; // r0
  int v16; // r7
  int v17; // r0
  signed int v18; // r7
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  _DWORD *v23; // [sp+10h] [bp-24h]
  _DWORD *v24; // [sp+14h] [bp-20h]
  _DWORD *v25; // [sp+18h] [bp-1Ch]
  _DWORD *v26; // [sp+1Ch] [bp-18h]
  _DWORD *v27; // [sp+20h] [bp-14h]
  _DWORD *v28; // [sp+24h] [bp-10h]
  char v29; // [sp+2Fh] [bp-5h] BYREF

  v5 = 0;
  v29 = 0;
  v9 = (_DWORD *)EC_KEY_get0_group(a5);
  v10 = (int *)EVP_MD_CTX_new();
  v11 = BN_CTX_new(v10);
  v12 = v11 == 0;
  if ( v11 )
  {
    v12 = v10 == nullptr;
  }

  v13 = v11;
  v14 = v12;
  if ( v12 )
  {
    v14 = 0;
    ERR_put_error(53, 113, 65, (int)"crypto/sm2/sm2_sign.c", 47);
  }
  else
  {
    v23 = (_DWORD *)BN_CTX_get(v11);
    v24 = (_DWORD *)BN_CTX_get(v13);
    v25 = (_DWORD *)BN_CTX_get(v13);
    v26 = (_DWORD *)BN_CTX_get(v13);
    v27 = (_DWORD *)BN_CTX_get(v13);
    v28 = (_DWORD *)BN_CTX_get(v13);
    v5 = BN_CTX_get(v13);
    if ( v5 )
    {
      if ( EVP_DigestInit(v10, a2) )
      {
        if ( a4 > 8190 )
        {
          v5 = v14;
          ERR_put_error(53, 113, 111, (int)"crypto/sm2/sm2_sign.c", 73);
        }
        else
        {
          v29 = (unsigned __int16)a4 >> 5;
          if ( EVP_DigestUpdate((int)v10, (int)&v29, 1) )
          {
            v29 = 8 * a4;
            if ( EVP_DigestUpdate((int)v10, (int)&v29, 1) )
            {
              if ( a4 && !EVP_DigestUpdate((int)v10, a3, a4) )
              {
                v14 = 0;
                v5 = 0;
                ERR_put_error(53, 113, 6, (int)"crypto/sm2/sm2_sign.c", 91);
              }

              else if ( EC_GROUP_get_curve((int)v9) )
              {
                v15 = BN_num_bits(v23);
                v16 = v15 + 14;
                v17 = v15 + 7;
                if ( v17 < 0 )
                {
                  v17 = v16;
                }

                v18 = v17 >> 3;
                v14 = (int)CRYPTO_zalloc((void *)(v17 >> 3));
                if ( v14 )
                {
                  if ( BN_bn2binpad(v24, v14, v18) >= 0
                    && EVP_DigestUpdate((int)v10, v14, v18)
                    && BN_bn2binpad(v25, v14, v18) >= 0
                    && EVP_DigestUpdate((int)v10, v14, v18)
                    && (v19 = (_DWORD *)EC_GROUP_get0_generator((int)v9),
                        EC_POINT_get_affine_coordinates(v9, v19, (int)v26, (int)v27, v13))
                    && BN_bn2binpad(v26, v14, v18) >= 0
                    && EVP_DigestUpdate((int)v10, v14, v18)
                    && BN_bn2binpad(v27, v14, v18) >= 0
                    && EVP_DigestUpdate((int)v10, v14, v18)
                    && (v20 = (_DWORD *)EC_KEY_get0_public_key(a5),
                        EC_POINT_get_affine_coordinates(v9, v20, (int)v28, v5, v13))
                    && BN_bn2binpad(v28, v14, v18) >= 0
                    && EVP_DigestUpdate((int)v10, v14, v18)
                    && BN_bn2binpad((_DWORD *)v5, v14, v18) >= 0
                    && EVP_DigestUpdate((int)v10, v14, v18)
                    && EVP_DigestFinal(v10, a1, nullptr) )
                  {
                    v5 = 1;
                  }
                  else
                  {
                    v5 = 0;
                    ERR_put_error(53, 113, 68, (int)"crypto/sm2/sm2_sign.c", 126);
                  }
                }
                else
                {
                  ERR_put_error(53, 113, 65, (int)"crypto/sm2/sm2_sign.c", 103);
                  v5 = 0;
                }
              }
              else
              {
                v14 = 0;
                v5 = 0;
                ERR_put_error(53, 113, 16, (int)"crypto/sm2/sm2_sign.c", 96);
              }
            }
            else
            {
              v14 = 0;
              v5 = 0;
              ERR_put_error(53, 113, 6, (int)"crypto/sm2/sm2_sign.c", 86);
            }
          }
          else
          {
            v14 = 0;
            v5 = 0;
            ERR_put_error(53, 113, 6, (int)"crypto/sm2/sm2_sign.c", 81);
          }
        }
      }
      else
      {
        v14 = 0;
        v5 = 0;
        ERR_put_error(53, 113, 6, (int)"crypto/sm2/sm2_sign.c", 65);
      }
    }
    else
    {
      v14 = 0;
      ERR_put_error(53, 113, 65, (int)"crypto/sm2/sm2_sign.c", 60);
    }
  }

  CRYPTO_free((void *)v14);
  BN_CTX_free(v13);
  EVP_MD_CTX_free(v10);
  return v5;
}
