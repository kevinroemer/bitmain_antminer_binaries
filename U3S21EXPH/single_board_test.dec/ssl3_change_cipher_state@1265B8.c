int __fastcall ssl3_change_cipher_state(_DWORD *a1, int a2)
{
  _DWORD *v2; // r3
  int v5; // r7
  int v6; // r8
  int v7; // r11
  int v8; // r0
  int v9; // r10
  int v10; // r9
  void *v11; // r6
  int v12; // r9
  void *v13; // r0
  int v14; // r0
  int v15; // r3
  int v16; // r10
  int v17; // r3
  _DWORD *v18; // r3
  int v19; // r0
  char *v20; // r7
  signed int v21; // r9
  int v23; // r11
  int v24; // r0
  int v25; // r3
  int v26; // r10
  int v27; // r0
  bool v28; // zf
  int v29; // r12
  int v30; // r2
  char *v31; // r1
  int v32; // r0
  int v33; // r3
  int v34; // r7
  void *v35; // r0
  _BYTE *v36; // r3
  void *v37; // r0
  _BYTE *v38; // r3
  int v39; // r3
  int v40; // r2
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // [sp+8h] [bp-84h]
  int v48; // [sp+Ch] [bp-80h]
  int v49; // [sp+Ch] [bp-80h]
  char *v50; // [sp+10h] [bp-7Ch]
  void *v51; // [sp+14h] [bp-78h]
  char *v52; // [sp+18h] [bp-74h]
  int v53; // [sp+1Ch] [bp-70h]
  _BYTE v54[16]; // [sp+20h] [bp-6Ch] BYREF
  _BYTE s[24]; // [sp+30h] [bp-5Ch] BYREF
  _BYTE v56[68]; // [sp+48h] [bp-44h] BYREF

  v2 = (_DWORD *)a1[22];
  v5 = v2[224];
  v6 = v2[223];
  v7 = *(_DWORD *)(v2[209] + 32);
  if ( !v5 )
  {
    OpenSSLDie("s3_enc.c", 235, "m");
  }

  v8 = v2[227];
  v9 = v8;
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 8);
  }

  v10 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    v11 = (void *)a1[35];
    if ( v11 )
    {
      v10 = 1;
    }
    else
    {
      v42 = CRYPTO_malloc(140, "s3_enc.c", 283);
      a1[35] = v42;
      if ( !v42 )
      {
        goto LABEL_x6902;
      }

      EVP_CIPHER_CTX_init(v42);
      v11 = (void *)a1[35];
    }

    ssl_replace_hash(a1 + 36, v5);
    v37 = (void *)a1[37];
    if ( v37 )
    {
      COMP_CTX_free(v37);
      a1[37] = 0;
    }

    if ( !v9 || (v16 = COMP_CTX_new(v9), (a1[37] = v16) != 0) )
    {
      v38 = (_BYTE *)a1[22];
      v38[84] = 0;
      v38[85] = 0;
      v38[86] = 0;
      v38[87] = 0;
      v38[88] = 0;
      v38[89] = 0;
      v38[90] = 0;
      v38[91] = 0;
      v18 = (_DWORD *)a1[22];
      v51 = v18 + 24;
      if ( !v10 )
      {
        goto LABEL_x6662;
      }

LABEL_x67B8:
      EVP_CIPHER_CTX_cleanup(v11);
      v18 = (_DWORD *)a1[22];
      goto LABEL_x6662;
    }

    v15 = 302;
    goto LABEL_x6932;
  }

  v11 = (void *)a1[32];
  if ( v11 )
  {
    v12 = 1;
    goto LABEL_x65FC;
  }

  v43 = CRYPTO_malloc(140, "s3_enc.c", 247);
  a1[32] = v43;
  if ( !v43 )
  {
LABEL_x6902:
    ERR_put_error(20, 129, 65, "s3_enc.c", 399);
    return 0;
  }

  EVP_CIPHER_CTX_init(v43);
  v12 = 0;
  v11 = (void *)a1[32];

LABEL_x65FC:
  ssl_replace_hash(a1 + 33, v5);
  v13 = (void *)a1[34];
  if ( v13 )
  {
    COMP_CTX_free(v13);
    a1[34] = 0;
  }

  if ( !v9 )
  {
    v17 = a1[22];
    goto LABEL_x6640;
  }

  v14 = COMP_CTX_new(v9);
  v15 = 267;
  v16 = v14;
  a1[34] = v14;
  if ( !v14 )
  {
LABEL_x6932:
    ERR_put_error(20, 129, 142, "s3_enc.c", v15);
    return v16;
  }

  v17 = a1[22];
  if ( !*(_DWORD *)(v17 + 288) )
  {
    v49 = a1[22];
    *(_DWORD *)(v49 + 288) = CRYPTO_malloc(16384, "s3_enc.c", 272);
    v17 = a1[22];
    if ( !*(_DWORD *)(v17 + 288) )
    {
      goto LABEL_x6902;
    }
  }

LABEL_x6640:
  *(_BYTE *)(v17 + 8) = 0;
  *(_BYTE *)(v17 + 9) = 0;
  *(_BYTE *)(v17 + 10) = 0;
  *(_BYTE *)(v17 + 11) = 0;
  *(_BYTE *)(v17 + 12) = 0;
  *(_BYTE *)(v17 + 13) = 0;
  *(_BYTE *)(v17 + 14) = 0;
  *(_BYTE *)(v17 + 15) = 0;
  v18 = (_DWORD *)a1[22];
  v51 = v18 + 5;
  if ( v12 )
  {
    goto LABEL_x67B8;
  }

LABEL_x6662:
  v19 = v5;
  v20 = (char *)v18[222];
  v21 = EVP_MD_size(v19);
  if ( v21 < 0 )
  {
    return 0;
  }

  v23 = v7 & 2;
  v24 = EVP_CIPHER_key_length(v6);
  if ( v23 )
  {
    v25 = *(_DWORD *)(a1[22] + 836);
    if ( (*(_DWORD *)(v25 + 32) & 8) != 0 )
    {
      v26 = 5;
    }

    else if ( *(_DWORD *)(v25 + 20) == 1 )
    {
      v26 = 8;
    }
    else
    {
      v26 = 7;
    }

    if ( v26 >= v24 )
    {
      v26 = v24;
    }
  }
  else
  {
    v26 = v24;
  }

  v27 = EVP_CIPHER_iv_length(v6);
  v28 = a2 == 18;
  if ( a2 != 18 )
  {
    v28 = a2 == 33;
  }

  v29 = v27;
  if ( v28 )
  {
    v30 = a1[22];
    v31 = v20;
    v32 = 2 * v21 + 2 * v26;
    v33 = (int)&v20[2 * v21];
    v52 = &v20[v32];
    v34 = v30 + 160;
    v53 = v30 + 192;
    if ( v32 + 2 * v29 > *(_DWORD *)(v30 + 884) )
    {
LABEL_x67EC:
      ERR_put_error(20, 129, 68, "s3_enc.c", 346);
      return 0;
    }
  }
  else
  {
    v39 = v26 + 2 * v21;
    v40 = a1[22];
    v41 = v27 + v26 + v39;
    v33 = (int)&v20[v39];
    v52 = &v20[v41];
    v31 = &v20[v21];
    v53 = v40 + 160;
    v34 = v40 + 192;
    if ( v41 + v29 > *(_DWORD *)(v40 + 884) )
    {
      goto LABEL_x67EC;
    }
  }

  v48 = v33;
  v47 = v29;
  v50 = v31;
  EVP_MD_CTX_init(s);
  v35 = sub_4B2D8(v51, v50, v21);
  v36 = (_BYTE *)v48;
  if ( v23 )
  {
    v44 = EVP_md5(v35);
    EVP_DigestInit_ex(s, v44, 0);
    EVP_DigestUpdate(s, v48, v26);
    EVP_DigestUpdate(s, v53, 32);
    EVP_DigestUpdate(s, v34, 32);
    v45 = EVP_DigestFinal_ex(s, v56, 0);
    if ( v47 > 0 )
    {
      v46 = EVP_md5(v45);
      EVP_DigestInit_ex(s, v46, 0);
      v52 = v54;
      EVP_DigestUpdate(s, v53, 32);
      EVP_DigestUpdate(s, v34, 32);
      EVP_DigestFinal_ex(s, v54, 0);
    }

    v36 = v56;
  }

  *(_DWORD *)(a1[48] + 4) = 0;
  EVP_CipherInit_ex(v11, v6, 0, (int)v36, (int)v52, a2 & 2);
  OPENSSL_cleanse(v56, 64);
  OPENSSL_cleanse(v54, 16);
  EVP_MD_CTX_cleanup(s);
  return 1;
}
