int __fastcall sm2_encrypt(int a1, _DWORD *a2, unsigned int a3, char *a4, void *s, size_t *a6)
{
  int v8; // r4
  int *v9; // r11
  int *v10; // r7
  int v11; // r0
  bool v12; // cc
  void *v13; // r8
  _DWORD *v14; // r5
  int v15; // r10
  int v16; // r0
  bool v17; // zf
  int v18; // r6
  unsigned int v19; // r5
  int *v20; // r10
  int *v21; // r9
  int ***v22; // r6
  int v23; // r7
  int v25; // r3
  int v26; // r0
  int v27; // r2
  int v28; // r3
  int v29; // r5
  int ***v30; // r0
  bool v31; // zf
  int **v32; // r1
  int **v33; // r1
  int **v34; // r1
  int **v35; // r1
  int **v36; // r1
  bool v37; // zf
  int v38; // r3
  char *v39; // r0
  int v40; // r2
  bool v41; // cf
  char v42; // r3
  int v43; // r3
  unsigned int v44; // r3
  unsigned int v45; // r12
  unsigned int v46; // r3
  unsigned int v47; // r2
  unsigned int v48; // r7
  unsigned int v49; // r3
  unsigned int v50; // r2
  int v51; // lr
  int v52; // r0
  int v53; // r1
  int v54; // r1
  int v55; // r0
  int v56; // r1
  int v57; // r1
  int v58; // r0
  int v59; // r1
  int v60; // r0
  int v61; // r1
  int v62; // r0
  int v63; // r1
  int v64; // r0
  int v65; // r1
  int v66; // r0
  int v67; // r1
  unsigned int v68; // r3
  int *v69; // r1
  unsigned int v70; // r3
  int *v71; // lr
  int v72; // r7
  int v73; // t1
  int v74; // t1
  __int16 v75; // r2
  __int16 v76; // r2
  size_t *v77; // r0
  int v78; // r2
  char *v79; // r1
  unsigned int v80; // r0
  char v81; // t1
  int v82; // r0
  int v83; // [sp+0h] [bp-64h]
  int v84; // [sp+0h] [bp-64h]
  void *v85; // [sp+14h] [bp-50h]
  int *v86; // [sp+18h] [bp-4Ch]
  int v87; // [sp+1Ch] [bp-48h]
  int v88; // [sp+1Ch] [bp-48h]
  int **v92; // [sp+2Ch] [bp-38h]
  int *v93; // [sp+2Ch] [bp-38h]
  int v94; // [sp+30h] [bp-34h]
  unsigned int v95; // [sp+30h] [bp-34h]
  signed int v96; // [sp+38h] [bp-2Ch]
  int **v97; // [sp+3Ch] [bp-28h]
  int **v98; // [sp+40h] [bp-24h]
  int **v99; // [sp+44h] [bp-20h]
  int **v100; // [sp+48h] [bp-1Ch]
  size_t v101[2]; // [sp+50h] [bp-14h] BYREF
  size_t *v102; // [sp+58h] [bp-Ch]
  size_t *v103; // [sp+5Ch] [bp-8h]

  v8 = 0;
  v9 = (int *)EVP_MD_CTX_new();
  v10 = (int *)EC_KEY_get0_group(a1);
  v86 = (int *)EC_GROUP_get0_order((int)v10);
  v87 = EC_KEY_get0_public_key(a1);
  v11 = EVP_MD_size((int)a2);
  v12 = (int)v9 <= 0;
  if ( v9 )
  {
    v12 = v11 <= 0;
  }

  v103 = nullptr;
  v102 = nullptr;
  if ( v12 )
  {
    v85 = nullptr;
    ERR_put_error(53, 103, 68, (int)"crypto/sm2/sm2_crypt.c", 132);
    goto LABEL_xC324;
  }

  v13 = (void *)v11;
  v14 = (_DWORD *)BN_new();
  v15 = BN_new();
  v16 = BN_new();
  v17 = v15 == 0;
  if ( v15 )
  {
    v17 = v14 == nullptr;
  }

  v18 = v16;
  v8 = v17;
  if ( !v16 )
  {
    v8 |= 1u;
  }

  if ( v8 || !EC_GROUP_get_curve((int)v10) )
  {
    BN_free((int)v14);
    BN_free(v15);
    BN_free(v18);

LABEL_xC30C:
    v8 = 0;
    ERR_put_error(53, 103, 68, (int)"crypto/sm2/sm2_crypt.c", 138);
    v85 = nullptr;

LABEL_xC324:
    v19 = 0;
    v20 = nullptr;
    v21 = nullptr;
    v22 = nullptr;
    v23 = 0;
    goto LABEL_xC32E;
  }

  v25 = BN_num_bits(v14);
  v26 = (int)v14;
  v27 = v25 + 14;
  v28 = v25 + 7;
  if ( v28 < 0 )
  {
    v28 = v27;
  }

  v29 = v28 >> 3;
  v96 = v28 >> 3;
  BN_free(v26);
  BN_free(v15);
  BN_free(v18);
  if ( !v29 )
  {
    goto LABEL_xC30C;
  }

  v21 = EC_POINT_new(v10);
  v20 = EC_POINT_new(v10);
  v30 = (int ***)BN_CTX_new();
  v31 = v20 == nullptr;
  if ( v20 )
  {
    v31 = v21 == nullptr;
  }

  v22 = v30;
  v19 = v31;
  if ( !v30 )
  {
    v19 |= 1u;
  }

  if ( v19 )
  {
    v76 = 65;
    v84 = 146;

LABEL_xC6DA:
    v85 = nullptr;
    v19 = 0;
    ERR_put_error(53, 103, v76, (int)"crypto/sm2/sm2_crypt.c", v84);
    v23 = 0;
    goto LABEL_xC32E;
  }

  BN_CTX_start((int)v30);
  v92 = BN_CTX_get(v22, v32);
  v97 = BN_CTX_get(v22, v33);
  v100 = BN_CTX_get(v22, v34);
  v98 = BN_CTX_get(v22, v35);
  v99 = BN_CTX_get(v22, v36);
  if ( !v99 )
  {
    v8 = 0;
    v84 = 158;
    v76 = 3;
    goto LABEL_xC6DA;
  }

  v85 = CRYPTO_zalloc((void *)(2 * v96));
  v8 = (int)CRYPTO_zalloc(v13);
  v37 = v8 == 0;
  if ( v8 )
  {
    v37 = v85 == nullptr;
  }

  v38 = v37;
  v94 = v38;
  if ( v37 )
  {
    v23 = 0;
    ERR_put_error(53, 103, 65, (int)"crypto/sm2/sm2_crypt.c", 166);
    goto LABEL_xC32E;
  }

  memset(s, v38, *a6);
  if ( !BN_priv_rand_range(v92, v86) )
  {
    v19 = 0;
    v23 = 0;
    ERR_put_error(53, 103, 68, (int)"crypto/sm2/sm2_crypt.c", 173);
    goto LABEL_xC32E;
  }

  if ( !EC_POINT_mul(v10, v21, (int)v92, v94, v94, (int)v22)
    || !EC_POINT_get_affine_coordinates(v10, v21, (int)v97, (int)v98, (int)v22)
    || !EC_POINT_mul(v10, v20, 0, v87, (int)v92, (int)v22)
    || !EC_POINT_get_affine_coordinates(v10, v20, (int)v100, (int)v99, (int)v22) )
  {
    v83 = 181;
    v75 = 16;

LABEL_xC6C2:
    v19 = 0;
    ERR_put_error(53, 103, v75, (int)"crypto/sm2/sm2_crypt.c", v83);
    v23 = 0;
    goto LABEL_xC32E;
  }

  if ( BN_bn2binpad(v100, (int)v85, v96) < 0 || BN_bn2binpad(v99, (int)v85 + v96, v96) < 0 )
  {
    v83 = 187;
    v75 = 68;
    goto LABEL_xC6C2;
  }

  v39 = (char *)CRYPTO_zalloc(a4);
  v40 = 193;
  v19 = (unsigned int)v39;
  if ( !v39 )
  {
LABEL_xC7DE:
    ERR_put_error(53, 103, 65, (int)"crypto/sm2/sm2_crypt.c", v40);
    v23 = 0;
    goto LABEL_xC32E;
  }

  if ( !ecdh_KDF_X9_63(v39, (unsigned int)a4, (int)v85, 2 * v96, 0, 0, a2) )
  {
    v23 = 0;
    ERR_put_error(53, 103, 6, (int)"crypto/sm2/sm2_crypt.c", 200);
    goto LABEL_xC32E;
  }

  if ( a4 )
  {
    v41 = v19 >= a3 + 4;
    if ( v19 < a3 + 4 )
    {
      v41 = a3 >= v19 + 4;
    }

    v42 = v41;
    if ( (unsigned int)a4 > 6 )
    {
      v43 = v42 & 1;
    }
    else
    {
      v43 = 0;
    }

    if ( !v43 || (a3 | v19) << 30 )
    {
      v79 = (char *)v19;
      v80 = a3 - 1;
      do
      {
        v81 = *(_BYTE *)++v80;
        *v79++ ^= v81;
      }
      while ( &a4[v19] != v79 );
    }
    else
    {
      v44 = (unsigned int)(a4 - 4) >> 2;
      v45 = v44 + 1;
      v46 = v44 - 8;
      v88 = 4 * v45;
      if ( v46 > 4294967286 )
      {
        v68 = a3;
        v69 = (int *)v19;
        v50 = 0;
      }
      else
      {
        v47 = v46 & 0xFFFFFFF8;
        v48 = a3 + 32;
        v49 = v19 + 32;
        v50 = v47 + 8;
        v51 = 0;
        do
        {
          v52 = *(_DWORD *)(v48 - 32);
          v51 += 8;
          v53 = *(_DWORD *)(v49 - 32);
          __pld((void *)(v49 + 48));
          v93 = (int *)v49;
          v49 += 32;
          v54 = v53 ^ v52;
          v55 = *(_DWORD *)(v49 - 60);
          *(_DWORD *)(v49 - 64) = v54;
          v56 = *(_DWORD *)(v48 - 28);
          v95 = v48;
          v48 += 32;
          v57 = v56 ^ v55;
          v58 = *(_DWORD *)(v49 - 56);
          *(_DWORD *)(v49 - 60) = v57;
          v59 = *(_DWORD *)(v48 - 56) ^ v58;
          v60 = *(_DWORD *)(v49 - 52);
          *(_DWORD *)(v49 - 56) = v59;
          v61 = *(_DWORD *)(v48 - 52) ^ v60;
          v62 = *(_DWORD *)(v49 - 48);
          *(_DWORD *)(v49 - 52) = v61;
          v63 = *(_DWORD *)(v48 - 48) ^ v62;
          v64 = *(_DWORD *)(v49 - 44);
          *(_DWORD *)(v49 - 48) = v63;
          v65 = *(_DWORD *)(v48 - 44) ^ v64;
          v66 = *(_DWORD *)(v49 - 40);
          *(_DWORD *)(v49 - 44) = v65;
          v67 = *(_DWORD *)(v49 - 36);
          *(_DWORD *)(v49 - 40) = *(_DWORD *)(v48 - 40) ^ v66;
          *(_DWORD *)(v49 - 36) = v67 ^ *(_DWORD *)(v48 - 36);
        }
        while ( v51 != v50 );

        v68 = v95;
        v69 = v93;
      }

      v70 = v68 - 4;
      v71 = v69 - 1;
      do
      {
        v73 = v71[1];
        ++v71;
        v72 = v73;
        ++v50;
        v74 = *(_DWORD *)(v70 + 4);
        v70 += 4;
        *v69++ = v74 ^ v72;
      }
      while ( v50 < v45 );

      if ( a4 != (char *)v88 )
      {
        *(_BYTE *)(v19 + 4 * v45) ^= *(_BYTE *)(a3 + 4 * v45);
        if ( a4 != (char *)(v88 + 1) )
        {
          *(_BYTE *)(v19 + v88 + 1) ^= *(_BYTE *)(a3 + v88 + 1);
          if ( a4 != (char *)(v88 + 2) )
          {
            *(_BYTE *)(v19 + v88 + 2) ^= *(_BYTE *)(a3 + v88 + 2);
          }
        }
      }
    }
  }

  if ( !EVP_DigestInit(v9, a2)
    || !EVP_DigestUpdate((int)v9, (int)v85, v96)
    || !EVP_DigestUpdate((int)v9, a3, (int)a4)
    || !EVP_DigestUpdate((int)v9, (int)v85 + v96, v96)
    || !EVP_DigestFinal(v9, v8, nullptr) )
  {
    v23 = 0;
    ERR_put_error(53, 103, 6, (int)"crypto/sm2/sm2_crypt.c", 212);
    goto LABEL_xC32E;
  }

  v101[0] = (size_t)v97;
  v101[1] = (size_t)v98;
  v102 = (size_t *)ASN1_OCTET_STRING_new();
  v77 = (size_t *)ASN1_OCTET_STRING_new();
  v103 = v77;
  if ( !v102 || !v77 )
  {
    v40 = 222;
    goto LABEL_xC7DE;
  }

  if ( ASN1_OCTET_STRING_set(v102, (char *)v8, (int)v13) && ASN1_OCTET_STRING_set(v103, (char *)v19, (int)a4) )
  {
    v82 = i2d_SM2_Ciphertext(v101, (_BYTE **)&s);
    if ( v82 >= 0 )
    {
      v23 = 1;
      *a6 = v82;
      goto LABEL_xC32E;
    }

    v78 = 234;
  }
  else
  {
    v78 = 227;
  }

  ERR_put_error(53, 103, 68, (int)"crypto/sm2/sm2_crypt.c", v78);
  v23 = 0;

LABEL_xC32E:
  ASN1_OCTET_STRING_free((int)v103);
  ASN1_OCTET_STRING_free((int)v102);
  CRYPTO_free((void *)v19);
  CRYPTO_free(v85);
  CRYPTO_free((void *)v8);
  EVP_MD_CTX_free(v9);
  BN_CTX_free((void **)v22);
  EC_POINT_free((int)v21);
  EC_POINT_free((int)v20);
  return v23;
}
