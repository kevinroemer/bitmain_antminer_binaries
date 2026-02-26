int __fastcall dsa_builtin_paramgen2(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        void *src,
        size_t n,
        int a7,
        void *dest,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  int *v14; // r9
  int v15; // r0
  int v16; // r3
  bool v17; // nf
  void *v18; // r3
  bool v19; // zf
  int ***v20; // r8
  int **v21; // r1
  int **v22; // r1
  int *v23; // r7
  int **v24; // r1
  int **v25; // r1
  int **v26; // r1
  int **v27; // r1
  int **v28; // r1
  int *v29; // r5
  int *v30; // r6
  int *v31; // r0
  int v32; // r4
  void *v34; // r11
  char *v35; // r10
  int ***v36; // r0
  int v37; // r3
  unsigned int j; // r6
  int *v39; // r0
  int **v40; // r5
  int **v41; // r1
  int **v42; // r6
  int *v43; // r0
  unsigned int v44; // r3
  int **v45; // r8
  int v46; // r11
  int v47; // r2
  _BYTE *v48; // r3
  int v49; // r3
  _BOOL4 is_prime_fasttest; // r0
  char *v51; // r9
  int v52; // r5
  int i; // r6
  char v54; // r3
  size_t v55; // r2
  char *v56; // r1
  char v57; // r3
  int *v59; // r0
  _BOOL4 v60; // r0
  int v61; // r3
  int v63; // r0
  int v64; // r0
  int v65; // r0
  int v66; // r0
  int v67; // r3
  bool v68; // zf
  int *v70; // [sp+10h] [bp-9Ch]
  int v71; // [sp+14h] [bp-98h]
  int v73; // [sp+18h] [bp-94h]
  int v75; // [sp+1Ch] [bp-90h]
  int ***v76; // [sp+1Ch] [bp-90h]
  void **v77; // [sp+20h] [bp-8Ch]
  void *v78; // [sp+24h] [bp-88h]
  int *v79; // [sp+28h] [bp-84h]
  int **v80; // [sp+2Ch] [bp-80h]
  int **v81; // [sp+30h] [bp-7Ch]
  int v82; // [sp+30h] [bp-7Ch]
  int **v83; // [sp+34h] [bp-78h]
  int v84; // [sp+34h] [bp-78h]
  int *v85; // [sp+38h] [bp-74h]
  unsigned int v86; // [sp+3Ch] [bp-70h]
  signed int v87; // [sp+44h] [bp-68h]
  int v88; // [sp+48h] [bp-64h]
  unsigned int v89; // [sp+4Ch] [bp-60h]
  int *v90; // [sp+50h] [bp-5Ch]
  int *v91; // [sp+54h] [bp-58h]
  int v92; // [sp+58h] [bp-54h]
  _BYTE *v93; // [sp+5Ch] [bp-50h]
  _DWORD *v94; // [sp+64h] [bp-48h]
  _BYTE v95[68]; // [sp+68h] [bp-44h] BYREF

  v14 = (int *)EVP_MD_CTX_new();
  if ( !v14 )
  {
    v20 = nullptr;
    v70 = nullptr;
    v34 = nullptr;
    v35 = nullptr;
    v32 = -1;
    goto LABEL_x20BC;
  }

  if ( a3 >= a2 )
  {
    v20 = nullptr;
    ERR_put_error(10, 126, 112, (int)"crypto/dsa/dsa_gen.c", 331);
    v32 = -1;
    v70 = nullptr;
    v34 = nullptr;
    v35 = nullptr;
    goto LABEL_x20BC;
  }

  if ( !a4 )
  {
    if ( a3 == 160 )
    {
      a4 = EVP_sha1();
      v15 = EVP_MD_size((int)a4);
      goto LABEL_x1FCE;
    }

    if ( a3 == 224 )
    {
      a4 = EVP_sha224();
    }
    else
    {
      a4 = EVP_sha256();
    }
  }

  v15 = EVP_MD_size((int)a4);

LABEL_x1FCE:
  v71 = v15;
  if ( !a1[2] )
  {
    goto LABEL_x1FE8;
  }

  v16 = a1[3];
  v17 = v16 < 0;
  if ( v16 )
  {
    v17 = a7 < 0;
  }

  if ( !v17 )
  {
LABEL_x1FE8:
    v18 = (void *)n;
    if ( !n )
    {
      v18 = (void *)v15;
    }

    n = (size_t)v18;
    v35 = (char *)CRYPTO_malloc(v18);
    v34 = dest;
    if ( !dest )
    {
      v34 = CRYPTO_malloc((void *)n);
    }

    v19 = v34 == nullptr;
    if ( v34 )
    {
      v19 = v35 == nullptr;
    }

    if ( v19 )
    {
      v20 = nullptr;
      v32 = -1;
      v70 = nullptr;
      goto LABEL_x20BC;
    }

    if ( src )
    {
      memcpy(v35, src, n);
    }

    v36 = (int ***)BN_CTX_new();
    v20 = v36;
    if ( v36 )
    {
      goto LABEL_x203A;
    }

LABEL_x2146:
    v70 = (int *)v36;
    v32 = -1;
    goto LABEL_x20BC;
  }

  v34 = nullptr;
  v35 = nullptr;
  v36 = (int ***)BN_CTX_new();
  v20 = v36;
  if ( !v36 )
  {
    goto LABEL_x2146;
  }

LABEL_x203A:
  v70 = BN_MONT_CTX_new();
  if ( !v70 )
  {
    goto LABEL_x20B8;
  }

  BN_CTX_start((int)v20);
  v80 = BN_CTX_get(v20, v21);
  v23 = (int *)BN_CTX_get(v20, v22);
  v83 = BN_CTX_get(v20, v24);
  v85 = (int *)BN_CTX_get(v20, v25);
  v81 = BN_CTX_get(v20, v26);
  v77 = (void **)BN_CTX_get(v20, v27);
  if ( !v77 )
  {
    goto LABEL_x20B8;
  }

  v29 = (int *)a1[2];
  if ( v29 )
  {
    v30 = (int *)a1[3];
    if ( v30 )
    {
      v73 = 0;
      if ( a7 >= 0 )
      {
        memcpy(v34, v35, n);
      }

      goto LABEL_x20A6;
    }
  }

  v40 = BN_CTX_get(v20, v28);
  v42 = BN_CTX_get(v20, v41);
  if ( !v42 )
  {
    goto LABEL_x20B8;
  }

  v89 = a2 - 1;
  v43 = (int *)BN_value_one();
  if ( !BN_lshift(v77, v43, a2 - 1) )
  {
    goto LABEL_x20B8;
  }

  v44 = a2;
  v76 = v20;
  v94 = a1;
  v45 = v83;
  v92 = 4 * v44;
  v87 = a3 >> 3;
  v78 = v34;
  v93 = &v95[v71 - (a3 >> 3)];
  v86 = 8 * v71;
  v88 = 0;
  v46 = n - 1;
  v47 = 0;
  v90 = (int *)v42;
  v91 = (int *)v40;
  v79 = v14;
  while ( 1 )
  {
    if ( !BN_GENCB_call(a11, 0, v47) )
    {
      goto LABEL_x24F8;
    }

    if ( !src && RAND_bytes((int)v35, n) <= 0 )
    {
      goto LABEL_x24F8;
    }

    if ( !EVP_Digest((int)v35, n, (int)v95, nullptr, a4, nullptr) )
    {
      goto LABEL_x24F8;
    }

    if ( v87 >= v71 )
    {
      if ( v87 > v71 )
      {
        memset(&v95[v71], 0, v87 - v71);
      }

      v48 = v95;
    }
    else
    {
      v48 = v93;
    }

    *v48 |= 128u;
    v48[v87 - 1] |= 1u;
    if ( !BN_bin2bn(v48, v87, v90) )
    {
      goto LABEL_x24F8;
    }

    v49 = (int)src;
    if ( src )
    {
      v49 = 1;
    }

    is_prime_fasttest = BN_is_prime_fasttest_ex(v90, 64, v76, v49, a11);
    if ( is_prime_fasttest > 0 )
    {
      break;
    }

    if ( is_prime_fasttest )
    {
      goto LABEL_x24F8;
    }

    if ( src )
    {
      v34 = v78;
      v32 = 0;
      v14 = v79;
      v20 = v76;
      ERR_put_error(10, 126, 113, (int)"crypto/dsa/dsa_gen.c", 436);
      goto LABEL_x20BC;
    }

LABEL_x254E:
    v47 = ++v88;
  }

  if ( dest )
  {
    memcpy(dest, v35, n);
  }

  if ( !BN_GENCB_call(a11, 2, 0) || !BN_GENCB_call(a11, 3, 0) )
  {
LABEL_x24F8:
    v34 = v78;
    v32 = -1;
    v14 = v79;
    v20 = v76;
    goto LABEL_x20BC;
  }

  v51 = &v35[v46];
  v73 = 0;
  v84 = v89 / v86;
  while ( 1 )
  {
    BN_set_word(v45, 0);
    if ( v84 >= 0 )
    {
      v52 = 0;
      for ( i = 0; i <= v84; ++i )
      {
        if ( v46 >= 0 )
        {
          v54 = *v51 + 1;
          *v51 = v54;
          if ( !v54 )
          {
            v55 = n - 1;
            v56 = &v35[n - 2];
            do
            {
              if ( v55-- == 0 )
              {
                break;
              }

              v57 = *v56 + 1;
              *v56-- = v57;
            }
            while ( !v57 );
          }
        }

        if ( !EVP_Digest((int)v35, n, (int)v95, nullptr, a4, nullptr)
          || !BN_bin2bn(v95, v71, v80)
          || !BN_lshift((void **)v80, (int *)v80, v52)
          || !BN_add((int *)v45, (int *)v45, (int *)v80) )
        {
          goto LABEL_x24F8;
        }

        v52 += v86;
      }
    }

    if ( !BN_mask_bits((int *)v45, v89) )
    {
      goto LABEL_x24F8;
    }

    if ( !BN_copy((int)v85, (int)v45) )
    {
      goto LABEL_x24F8;
    }

    if ( !BN_add(v85, v85, (int *)v77) )
    {
      goto LABEL_x24F8;
    }

    if ( !BN_lshift1(v80, (int **)v90) )
    {
      goto LABEL_x24F8;
    }

    if ( !BN_div(nullptr, v81, v85, v80, v76) )
    {
      goto LABEL_x24F8;
    }

    v59 = (int *)BN_value_one();
    if ( !BN_sub((int *)v80, (int *)v81, v59) || !BN_sub(v91, v85, (int *)v80) )
    {
      goto LABEL_x24F8;
    }

    if ( BN_cmp(v91, (int *)v77) >= 0 )
    {
      break;
    }

LABEL_x24DA:
    v61 = v73 + 1;
    if ( v92 <= ++v73 )
    {
      if ( !src )
      {
        goto LABEL_x254E;
      }

      v34 = v78;
      v14 = v79;
      v32 = 0;
      v20 = v76;
      ERR_put_error(10, 126, 112, (int)"crypto/dsa/dsa_gen.c", 525);
      goto LABEL_x20BC;
    }

    if ( !BN_GENCB_call(a11, 0, v61) )
    {
      goto LABEL_x24F8;
    }
  }

  v60 = BN_is_prime_fasttest_ex(v91, 64, v76, 1, a11);
  if ( v60 <= 0 )
  {
    if ( v60 )
    {
      goto LABEL_x24F8;
    }

    goto LABEL_x24DA;
  }

  v34 = v78;
  v30 = v90;
  v29 = v91;
  v14 = v79;
  v20 = v76;
  a1 = v94;
  if ( !BN_GENCB_call(a11, 2, 1) )
  {
    goto LABEL_x20B8;
  }

LABEL_x20A6:
  v31 = (int *)BN_value_one();
  if ( !BN_sub((int *)v77, v29, v31) || !BN_div(v80, nullptr, (int *)v77, v30, v20) )
  {
LABEL_x20B8:
    v32 = -1;
    goto LABEL_x20BC;
  }

  if ( a7 < 0 )
  {
    v63 = BN_set_word((int **)v77, 2);
    v37 = 2;
    if ( v63 )
    {
      goto LABEL_x2192;
    }

    goto LABEL_x20B8;
  }

  v37 = 1;

LABEL_x2192:
  v75 = v37;
  if ( !BN_MONT_CTX_set((int)v70, (int **)v29, (int)v20) )
  {
    goto LABEL_x20B8;
  }

  v82 = (int)v30;
  for ( j = v75 + 1; ; ++j )
  {
    if ( a7 >= 0
      && ((v95[1] = (unsigned __int16)(j - 1) >> 8, v95[2] = j - 1, v95[0] = a7, !EVP_DigestInit_ex(v14, a4, nullptr))
       || !EVP_DigestUpdate((int)v14, (int)v34, n)
       || !EVP_DigestUpdate((int)v14, (int)"ggencrypto/dsa/dsa_gen.c", 4)
       || !EVP_DigestUpdate((int)v14, (int)v95, 3)
       || !EVP_DigestFinal_ex(v14, (int)v95, nullptr)
       || !BN_bin2bn(v95, v71, v77))
      || !BN_mod_exp_mont(v23, (int *)v77, v80, (int **)v29, v20, v70) )
    {
LABEL_x226E:
      v32 = -1;
      goto LABEL_x20BC;
    }

    if ( !BN_is_one((int)v23) )
    {
      break;
    }

    if ( a7 >= 0 )
    {
      if ( j >= 65536 )
      {
        goto LABEL_x226E;
      }
    }
    else
    {
      v39 = (int *)BN_value_one();
      if ( !BN_add((int *)v77, (int *)v77, v39) )
      {
        goto LABEL_x226E;
      }
    }
  }

  if ( !BN_GENCB_call(a11, 3, 1) )
  {
    goto LABEL_x20B8;
  }

  v64 = a1[2];
  if ( v29 != (int *)v64 )
  {
    BN_free(v64);
    a1[2] = BN_dup((int)v29);
  }

  v65 = a1[3];
  if ( v82 != v65 )
  {
    BN_free(v65);
    a1[3] = BN_dup(v82);
  }

  BN_free(a1[4]);
  v66 = BN_dup((int)v23);
  v67 = a1[2];
  a1[4] = v66;
  if ( !v67 )
  {
    goto LABEL_x20B8;
  }

  v68 = v66 == 0;
  if ( v66 )
  {
    v68 = a1[3] == 0;
  }

  if ( v68 )
  {
    goto LABEL_x20B8;
  }

  if ( a9 )
  {
    *a9 = v73;
  }

  v32 = 1;
  if ( a10 )
  {
    v32 = 1;
    *a10 = j - 1;
  }

LABEL_x20BC:
  CRYPTO_free(v35);
  if ( dest != v34 )
  {
    CRYPTO_free(v34);
  }

  BN_CTX_end(v20);
  BN_CTX_free((void **)v20);
  BN_MONT_CTX_free(v70);
  EVP_MD_CTX_free(v14);
  return v32;
}
