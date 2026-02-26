int __fastcall sm2_decrypt(int a1, _DWORD *a2, void *a3, int a4, unsigned int s, size_t *a6)
{
  int *v8; // r10
  _DWORD *v9; // r9
  int v10; // r8
  int v11; // r0
  bool v12; // zf
  int v13; // r5
  int v14; // r4
  int *v15; // r10
  char *v16; // r7
  unsigned __int8 *v17; // r9
  void *v18; // r8
  int *v19; // r4
  int v20; // r6
  int ***v21; // r5
  int v22; // r11
  int v24; // r3
  int v25; // r2
  int v26; // r3
  int v27; // r6
  int v28; // r0
  bool v29; // cc
  int v30; // r0
  void **v31; // r3
  __int16 v32; // r2
  char **v33; // r2
  int ***v34; // r0
  int **v35; // r1
  int **v36; // r1
  unsigned __int8 *v37; // r0
  bool v38; // zf
  int v39; // r3
  _DWORD *v40; // r0
  int v41; // r3
  int v42; // r2
  int v43; // r0
  unsigned int v44; // r10
  bool v45; // cf
  char v46; // r2
  int v47; // r2
  _BOOL4 v48; // r3
  unsigned int v49; // r3
  int v50; // r0
  char *v51; // r2
  char *v52; // r1
  char *v53; // r0
  char v54; // r12
  char v55; // t1
  char v56; // t1
  int *v57; // r0
  char *i; // r3
  int v59; // [sp+0h] [bp-44h]
  void *v61; // [sp+18h] [bp-2Ch]
  int v62; // [sp+1Ch] [bp-28h]
  char *v63; // [sp+20h] [bp-24h]
  unsigned int v64; // [sp+2Ch] [bp-18h]
  unsigned __int8 *v65; // [sp+30h] [bp-14h]
  int **v66; // [sp+34h] [bp-10h]
  int **v67; // [sp+38h] [bp-Ch]
  void *v68; // [sp+3Ch] [bp-8h] BYREF

  v68 = a3;
  v8 = (int *)EC_KEY_get0_group(a1);
  v9 = (_DWORD *)BN_new();
  v10 = BN_new();
  v11 = BN_new();
  v12 = v10 == 0;
  if ( v10 )
  {
    v12 = v9 == nullptr;
  }

  v13 = v11;
  v14 = v12;
  if ( !v11 )
  {
    v14 |= 1u;
  }

  if ( v14 || !EC_GROUP_get_curve((int)v8) )
  {
    v15 = nullptr;
    BN_free((int)v9);
    BN_free(v10);
    BN_free(v13);
    EVP_MD_size((int)a2);

LABEL_xA6D6:
    v16 = nullptr;
    v17 = nullptr;
    v18 = nullptr;
    v19 = nullptr;
    v20 = 0;
    v21 = nullptr;
    goto LABEL_xA6E2;
  }

  v24 = BN_num_bits(v9);
  v25 = v24 + 14;
  v26 = v24 + 7;
  if ( v26 < 0 )
  {
    v26 = v25;
  }

  v27 = v26 >> 3;
  v62 = v26 >> 3;
  BN_free((int)v9);
  BN_free(v10);
  BN_free(v13);
  v28 = EVP_MD_size((int)a2);
  v29 = v27 <= 0;
  if ( v27 )
  {
    v29 = v28 <= 0;
  }

  v61 = (void *)v28;
  v20 = v29;
  if ( v29 )
  {
    v15 = nullptr;
    goto LABEL_xA6D6;
  }

  memset((void *)s, 255, *a6);
  v30 = d2i_SM2_Ciphertext((int *)v20, &v68, a4);
  v19 = (int *)v30;
  if ( !v30 )
  {
    v15 = nullptr;
    ERR_put_error(53, 102, 100, (int)"crypto/sm2/sm2_crypt.c", 285);
    v16 = nullptr;
    v17 = nullptr;
    v18 = nullptr;
    v20 = 0;
    v21 = nullptr;
    goto LABEL_xA6E2;
  }

  v31 = *(void ***)(v30 + 8);
  if ( v61 != *v31 )
  {
    v15 = (int *)v20;
    v59 = 290;
    v32 = 104;

LABEL_xA7B6:
    v16 = (char *)v15;
    v17 = (unsigned __int8 *)v15;
    ERR_put_error(53, 102, v32, (int)"crypto/sm2/sm2_crypt.c", v59);
    v18 = v15;
    v20 = (int)v15;
    v21 = (int ***)v15;
    goto LABEL_xA6E2;
  }

  v33 = *(char ***)(v30 + 12);
  v63 = *v33;
  if ( *a6 < (unsigned int)*v33 )
  {
    v15 = (int *)v20;
    v59 = 298;
    v32 = 107;
    goto LABEL_xA7B6;
  }

  v64 = (unsigned int)v33[2];
  v65 = (unsigned __int8 *)v31[2];
  v34 = (int ***)BN_CTX_new();
  v21 = v34;
  if ( v34 )
  {
    BN_CTX_start((int)v34);
    v67 = BN_CTX_get(v21, v35);
    v66 = BN_CTX_get(v21, v36);
    if ( v66 )
    {
      v16 = (char *)CRYPTO_zalloc(v63);
      v18 = CRYPTO_zalloc((void *)(2 * v62));
      v37 = (unsigned __int8 *)CRYPTO_zalloc(v61);
      v38 = v18 == nullptr;
      if ( v18 )
      {
        v38 = v16 == nullptr;
      }

      v17 = v37;
      v39 = v38;
      if ( !v37 )
      {
        v39 |= 1u;
      }

      if ( v39 )
      {
        v15 = (int *)v20;
        ERR_put_error(53, 102, 65, (int)"crypto/sm2/sm2_crypt.c", 322);
      }
      else
      {
        v40 = EC_POINT_new(v8);
        v20 = (int)v40;
        if ( v40 )
        {
          v41 = v19[1];
          v42 = *v19;
          if ( EC_POINT_set_affine_coordinates(v8, v40)
            && (v43 = EC_KEY_get0_private_key(a1), EC_POINT_mul(v8, (int *)v20, 0, v20, v43, (int)v21))
            && EC_POINT_get_affine_coordinates(v8, (_DWORD *)v20, (int)v67, (int)v66, (int)v21) )
          {
            if ( BN_bn2binpad(v67, (int)v18, v62) >= 0
              && BN_bn2binpad(v66, (int)v18 + v62, v62) >= 0
              && (v44 = 0, ecdh_KDF_X9_63(v16, (unsigned int)v63, (int)v18, 2 * v62, 0, 0, a2)) )
            {
              if ( v63 )
              {
                v45 = v64 >= s + 4;
                if ( v64 < s + 4 )
                {
                  v45 = s >= v64 + 4;
                }

                v46 = v45;
                if ( (unsigned int)v63 > 6 )
                {
                  v47 = v46 & 1;
                }
                else
                {
                  v47 = 0;
                }

                v48 = s >= (unsigned int)(v16 + 4) || s + 4 <= (unsigned int)v16;
                if ( (v47 & v48) == 0 || (s | v64 | (unsigned int)v16) << 30 )
                {
                  for ( i = nullptr; i != v63; ++i )
                  {
                    i[s] = i[(_DWORD)v16] ^ i[v64];
                  }
                }
                else
                {
                  v49 = ((unsigned int)(v63 - 4) >> 2) + 1;
                  v50 = 4 * v49;
                  do
                  {
                    *(_DWORD *)(s + 4 * v44) = *(_DWORD *)(v64 + 4 * v44) ^ *(_DWORD *)&v16[4 * v44];
                    ++v44;
                  }
                  while ( v49 > v44 );

                  if ( v63 != (char *)v50 )
                  {
                    v51 = (char *)(v64 + v50);
                    v52 = &v16[v50];
                    v53 = (char *)(v50 + s);
                    do
                    {
                      v55 = *v51++;
                      v54 = v55;
                      v56 = *v52++;
                      *v53++ = v54 ^ v56;
                    }
                    while ( v51 != &v63[v64] );
                  }
                }
              }

              v57 = (int *)EVP_MD_CTX_new();
              v15 = v57;
              if ( v57 )
              {
                if ( EVP_DigestInit(v57, a2)
                  && EVP_DigestUpdate((int)v15, (int)v18, v62)
                  && EVP_DigestUpdate((int)v15, s, (int)v63)
                  && EVP_DigestUpdate((int)v15, (int)v18 + v62, v62)
                  && EVP_DigestFinal(v15, (int)v17, nullptr) )
                {
                  if ( !CRYPTO_memcmp(v17, v65, (int)v61) )
                  {
                    v22 = 1;
                    *a6 = (size_t)v63;
                    goto LABEL_xA6F2;
                  }

                  ERR_put_error(53, 102, 102, (int)"crypto/sm2/sm2_crypt.c", 368);
                }
                else
                {
                  ERR_put_error(53, 102, 6, (int)"crypto/sm2/sm2_crypt.c", 363);
                }
              }
              else
              {
                ERR_put_error(53, 102, 65, (int)"crypto/sm2/sm2_crypt.c", 354);
              }
            }
            else
            {
              v15 = nullptr;
              ERR_put_error(53, 102, 68, (int)"crypto/sm2/sm2_crypt.c", 345);
            }
          }
          else
          {
            v15 = nullptr;
            ERR_put_error(53, 102, 16, (int)"crypto/sm2/sm2_crypt.c", 337);
          }
        }
        else
        {
          v15 = nullptr;
          ERR_put_error(53, 102, 65, (int)"crypto/sm2/sm2_crypt.c", 328);
        }
      }
    }
    else
    {
      v15 = nullptr;
      v16 = nullptr;
      v17 = nullptr;
      v18 = nullptr;
      v20 = 0;
      ERR_put_error(53, 102, 3, (int)"crypto/sm2/sm2_crypt.c", 313);
    }
  }
  else
  {
    v15 = nullptr;
    ERR_put_error(53, 102, 65, (int)"crypto/sm2/sm2_crypt.c", 304);
    v16 = nullptr;
    v17 = nullptr;
    v18 = nullptr;
    v20 = 0;
  }

LABEL_xA6E2:
  v22 = 0;
  memset((void *)s, 0, *a6);

LABEL_xA6F2:
  CRYPTO_free(v16);
  CRYPTO_free(v18);
  CRYPTO_free(v17);
  EC_POINT_free(v20);
  BN_CTX_free((void **)v21);
  SM2_Ciphertext_free((int)v19);
  EVP_MD_CTX_free(v15);
  return v22;
}
