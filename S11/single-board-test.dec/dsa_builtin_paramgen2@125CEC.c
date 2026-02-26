int __fastcall dsa_builtin_paramgen2(
        int a1,
        int a2,
        unsigned int a3,
        int *a4,
        void *src,
        int n,
        int a7,
        _BYTE *dest,
        int *a9,
        unsigned int *a10,
        _DWORD *a11)
{
  int v13; // r2
  _BYTE *v14; // r11
  _BYTE *v15; // r10
  bool v16; // zf
  int *v17; // r0
  int *v18; // r9
  void **v19; // r6
  char **v20; // r0
  void **v21; // r7
  void **v22; // r5
  _UNKNOWN **v23; // r0
  int v24; // r4
  unsigned int v26; // r4
  unsigned int v27; // r11
  unsigned int **v28; // r7
  int *v29; // r5
  int *v30; // r0
  int v31; // lr
  unsigned int **v32; // r7
  int v33; // r9
  int v34; // r2
  _BYTE *v35; // r8
  unsigned __int8 *v36; // r3
  int is_prime_fasttest; // r0
  _BYTE *v38; // r10
  int v39; // r11
  int v40; // r3
  int v41; // r5
  int v42; // r6
  int v43; // r8
  char v44; // r3
  int v45; // r3
  char v46; // r2
  int v48; // r3
  _UNKNOWN **v49; // r0
  int v50; // r0
  int v51; // r2
  int *v52; // r0
  unsigned int v53; // r8
  void **v54; // r0
  void **v55; // r0
  void **v56; // r0
  _BYTE *v57; // r0
  int v58; // r3
  int *v59; // [sp+8h] [bp-BCh]
  int v60; // [sp+Ch] [bp-B8h]
  int v62; // [sp+10h] [bp-B4h]
  int v63; // [sp+14h] [bp-B0h]
  _BYTE *v64; // [sp+14h] [bp-B0h]
  int *v66; // [sp+18h] [bp-ACh]
  char **v67; // [sp+1Ch] [bp-A8h]
  char **v68; // [sp+20h] [bp-A4h]
  int *v69; // [sp+24h] [bp-A0h]
  void **v70; // [sp+28h] [bp-9Ch]
  _DWORD *v71; // [sp+28h] [bp-9Ch]
  unsigned int **v72; // [sp+2Ch] [bp-98h]
  int v73; // [sp+2Ch] [bp-98h]
  unsigned int v74; // [sp+30h] [bp-94h]
  _BYTE *v75; // [sp+34h] [bp-90h]
  _DWORD *v76; // [sp+38h] [bp-8Ch]
  signed int v77; // [sp+3Ch] [bp-88h]
  unsigned int v78; // [sp+40h] [bp-84h]
  int *v79; // [sp+44h] [bp-80h]
  int v80; // [sp+48h] [bp-7Ch]
  unsigned int **v81; // [sp+4Ch] [bp-78h]
  int v82; // [sp+50h] [bp-74h]
  size_t v83; // [sp+54h] [bp-70h]
  unsigned __int8 *v84; // [sp+5Ch] [bp-68h]
  void **v85; // [sp+60h] [bp-64h]
  void *v86[6]; // [sp+68h] [bp-5Ch] BYREF
  unsigned __int8 v87[68]; // [sp+80h] [bp-44h] BYREF

  EVP_MD_CTX_init(v86);
  if ( !a4 )
  {
    if ( a3 == 160 )
    {
      a4 = (int *)EVP_sha1();
    }

    else if ( a3 == 224 )
    {
      a4 = (int *)EVP_sha224();
    }
    else
    {
      a4 = (int *)EVP_sha256();
    }
  }

  v60 = EVP_MD_size((int)a4);
  if ( *(_DWORD *)(a1 + 12) && *(_DWORD *)(a1 + 16) && a7 < 0 )
  {
    v15 = nullptr;
    v17 = BN_CTX_new();
    v14 = nullptr;
    v18 = v17;
    if ( v17 )
    {
      goto LABEL_x5D6A;
    }

LABEL_x5F60:
    v59 = v17;
    v24 = -1;
    goto LABEL_x5DEA;
  }

  v13 = n;
  if ( !n )
  {
    v13 = v60;
  }

  n = v13;
  v14 = CRYPTO_malloc(v13, (int)"dsa_gen.c", 450);
  v15 = dest;
  if ( !dest )
  {
    v15 = CRYPTO_malloc(n, (int)"dsa_gen.c", 455);
  }

  v16 = v14 == nullptr;
  if ( v14 )
  {
    v16 = v15 == nullptr;
  }

  if ( v16 )
  {
    v18 = nullptr;
    v24 = -1;
    v59 = nullptr;
    goto LABEL_x5DEA;
  }

  if ( src )
  {
    memcpy(v14, src, n);
  }

  v17 = BN_CTX_new();
  v18 = v17;
  if ( !v17 )
  {
    goto LABEL_x5F60;
  }

LABEL_x5D6A:
  v59 = BN_MONT_CTX_new();
  if ( !v59 )
  {
    goto LABEL_x5DE6;
  }

  BN_CTX_start((int)v18);
  v68 = (char **)BN_CTX_get(v18);
  v19 = (void **)BN_CTX_get(v18);
  v72 = (unsigned int **)BN_CTX_get(v18);
  v70 = (void **)BN_CTX_get(v18);
  v76 = BN_CTX_get(v18);
  v20 = (char **)BN_CTX_get(v18);
  v21 = *(void ***)(a1 + 12);
  v67 = v20;
  if ( v21 )
  {
    v22 = *(void ***)(a1 + 16);
    if ( v22 )
    {
      v62 = 0;
      if ( a7 >= 0 )
      {
        memcpy(v15, v14, n);
      }

      goto LABEL_x5DD4;
    }
  }

  v78 = a2 - 1;
  v28 = (unsigned int **)BN_CTX_get(v18);
  v29 = BN_CTX_get(v18);
  v30 = (int *)BN_value_one();
  if ( !BN_lshift(v67, v30, a2 - 1) )
  {
    goto LABEL_x5DE6;
  }

  v31 = 0;
  v81 = v28;
  v32 = v72;
  v82 = 4 * a2;
  v77 = a3 >> 3;
  v74 = 8 * v60;
  v84 = &v87[v60 - (a3 >> 3)];
  v83 = (a3 >> 3) - v60;
  v69 = v18;
  v66 = a4;
  v33 = n - 1;
  v34 = (int)src;
  v35 = v14;
  if ( src )
  {
    v34 = 1;
  }

  v80 = v34;
  v75 = v15;
  v79 = v29;
  v85 = v19;
  while ( 1 )
  {
    v73 = v31 + 1;
    if ( !BN_GENCB_call(a11, 0, v31) )
    {
      goto LABEL_x6208;
    }

    if ( !src && RAND_pseudo_bytes((int)v35) < 0 )
    {
      goto LABEL_x6208;
    }

    if ( !EVP_Digest((int)v35, n, (int)v87, nullptr, v66, nullptr) )
    {
      goto LABEL_x6208;
    }

    if ( v77 >= v60 )
    {
      if ( v77 > v60 )
      {
        memset(&v87[v60], 0, v83);
      }

      v36 = v87;
    }
    else
    {
      v36 = v84;
    }

    *v36 |= 128u;
    v36[v77 - 1] |= 1u;
    if ( !BN_bin2bn(v36, v77, (int)v79) )
    {
      goto LABEL_x6208;
    }

    is_prime_fasttest = BN_is_prime_fasttest_ex(v79, 50, v69, v80, a11);
    if ( is_prime_fasttest > 0 )
    {
      break;
    }

    if ( is_prime_fasttest )
    {
      goto LABEL_x6208;
    }

    if ( v80 )
    {
      v14 = v35;
      v15 = v75;
      v24 = 0;
      v18 = v69;
      ERR_put_error(10, 126, 113, (int)"dsa_gen.c", 532);
      goto LABEL_x5DEA;
    }

LABEL_x626C:
    v31 = v73;
  }

  if ( dest )
  {
    memcpy(dest, v35, n);
  }

  if ( !BN_GENCB_call(a11, 2, 0) || !BN_GENCB_call(a11, 3, 0) )
  {
LABEL_x6208:
    v14 = v35;

LABEL_x620A:
    v15 = v75;
    v18 = v69;
    goto LABEL_x5DE6;
  }

  v38 = &v35[v33];
  v39 = v78 / v74;
  v62 = 0;
  while ( 1 )
  {
    BN_set_word((int)v32, 0);
    if ( v39 >= 0 )
    {
      v40 = v39;
      v41 = 0;
      v14 = v35;
      v42 = 0;
      v43 = v40;
      while ( 1 )
      {
        if ( v33 >= 0 )
        {
          v44 = *v38 + 1;
          *v38 = v44;
          if ( !v44 )
          {
            v45 = n - 1;
            do
            {
              if ( v45-- == 0 )
              {
                break;
              }

              v46 = v14[v45] + 1;
              v14[v45] = v46;
            }
            while ( !v46 );
          }
        }

        if ( !EVP_Digest((int)v14, n, (int)v87, nullptr, v66, nullptr) || !BN_bin2bn(v87, v60, (int)v68) )
        {
          goto LABEL_x620A;
        }

        if ( !BN_lshift(v68, (int *)v68, v41) )
        {
          v15 = v75;
          v24 = -1;
          v18 = v69;
          goto LABEL_x5DEA;
        }

        if ( !BN_add(v32, (int *)v32, (int *)v68) )
        {
          goto LABEL_x620A;
        }

        ++v42;
        v41 += v74;
        if ( v43 < v42 )
        {
          v48 = v43;
          v35 = v14;
          v39 = v48;
          break;
        }
      }
    }

    if ( !BN_mask_bits((int *)v32, v78) )
    {
      goto LABEL_x6208;
    }

    if ( !BN_copy(v70, (void **)v32) )
    {
      goto LABEL_x6208;
    }

    if ( !BN_add((unsigned int **)v70, (int *)v70, (int *)v67) )
    {
      goto LABEL_x6208;
    }

    if ( !BN_lshift1((int **)v68, (int **)v79) )
    {
      goto LABEL_x6208;
    }

    if ( !BN_div(0, (int)v76, (int *)v70, (int *)v68, v69) )
    {
      goto LABEL_x6208;
    }

    v49 = BN_value_one();
    if ( !BN_sub((unsigned int **)v68, (int)v76, (int)v49) || !BN_sub(v81, (int)v70, (int)v68) )
    {
      goto LABEL_x6208;
    }

    if ( BN_cmp((int *)v81, (int *)v67) >= 0 )
    {
      break;
    }

LABEL_x61E6:
    v51 = ++v62;
    if ( v62 >= v82 )
    {
      if ( !v80 )
      {
        goto LABEL_x626C;
      }

      v15 = v75;
      v14 = v35;
      v18 = v69;
      v24 = 0;
      ERR_put_error(10, 126, 112, (int)"dsa_gen.c", 621);
      goto LABEL_x5DEA;
    }

    if ( v51 && !BN_GENCB_call(a11, 0, v51) )
    {
      goto LABEL_x6208;
    }
  }

  v50 = BN_is_prime_fasttest_ex((int *)v81, 50, v69, 1, a11);
  if ( v50 <= 0 )
  {
    if ( v50 )
    {
      goto LABEL_x6208;
    }

    goto LABEL_x61E6;
  }

  v14 = v35;
  v15 = v75;
  v22 = (void **)v79;
  v21 = (void **)v81;
  v18 = v69;
  v19 = v85;
  a4 = v66;
  if ( !BN_GENCB_call(a11, 2, 1) )
  {
    goto LABEL_x5DE6;
  }

LABEL_x5DD4:
  v23 = BN_value_one();
  if ( BN_sub((unsigned int **)v67, (int)v21, (int)v23) && BN_div((int)v68, 0, (int *)v67, (int *)v22, v18) )
  {
    if ( a7 < 0 )
    {
      if ( BN_set_word((int)v67, 2) )
      {
        v63 = 2;
        goto LABEL_x5E5C;
      }
    }
    else
    {
      v63 = 1;

LABEL_x5E5C:
      if ( BN_MONT_CTX_set((int)v59, v21, v18) )
      {
        v71 = (_DWORD *)a1;
        v26 = v63 + 1;
        v64 = v14;
        v27 = v26 - 1;
        if ( a7 < 0 )
        {
          goto LABEL_x5EFC;
        }

LABEL_x5E8C:
        v87[0] = a7;
        v87[1] = BYTE1(v27);
        v87[2] = v27;
        if ( EVP_DigestInit_ex((int)v86, a4, nullptr)
          && EVP_DigestUpdate((int)v86)
          && EVP_DigestUpdate((int)v86)
          && EVP_DigestUpdate((int)v86)
          && EVP_DigestFinal_ex(v86, (int)v87, nullptr)
          && BN_bin2bn(v87, v60, (int)v67) )
        {
LABEL_x5EFC:
          while ( BN_mod_exp_mont((int)v19, (int *)v67, v68, (int *)v21, v18, (int)v59) )
          {
            if ( v19[1] != (void *)1 || *(_DWORD *)*v19 != 1 || v19[3] )
            {
              v53 = v27;
              v14 = v64;
              if ( BN_GENCB_call(a11, 3, 1) )
              {
                v54 = (void **)v71[3];
                if ( v21 != v54 )
                {
                  if ( v54 )
                  {
                    BN_free(v54);
                  }

                  v71[3] = BN_dup(v21);
                }

                v55 = (void **)v71[4];
                if ( v22 != v55 )
                {
                  if ( v55 )
                  {
                    BN_free(v55);
                  }

                  v71[4] = BN_dup(v22);
                }

                v56 = (void **)v71[5];
                if ( v56 )
                {
                  BN_free(v56);
                }

                v57 = BN_dup(v19);
                v58 = v71[3];
                v71[5] = v57;
                if ( v58 )
                {
                  if ( v71[4] && v57 )
                  {
                    if ( a9 )
                    {
                      *a9 = v62;
                    }

                    v24 = 1;
                    if ( a10 )
                    {
                      *a10 = v53;
                      v24 = 1;
                    }

                    goto LABEL_x5DEA;
                  }
                }
              }

              goto LABEL_x5DE6;
            }

            if ( a7 < 0 )
            {
              v52 = (int *)BN_value_one();
              if ( !BN_add((unsigned int **)v67, (int *)v67, v52) )
              {
                break;
              }
            }

            else if ( v26 > 65535 )
            {
              break;
            }

            v27 = v26++;
            if ( a7 >= 0 )
            {
              goto LABEL_x5E8C;
            }
          }
        }

        v14 = v64;
      }
    }
  }

LABEL_x5DE6:
  v24 = -1;

LABEL_x5DEA:
  if ( v14 )
  {
    CRYPTO_free(v14);
  }

  if ( dest != v15 )
  {
    CRYPTO_free(v15);
  }

  if ( v18 )
  {
    BN_CTX_end(v18);
    BN_CTX_free((void **)v18);
  }

  if ( v59 )
  {
    BN_MONT_CTX_free((int)v59);
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)v86);
  return v24;
}
