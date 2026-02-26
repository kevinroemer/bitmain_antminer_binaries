_DWORD *__fastcall PKCS7_dataDecode(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4)
{
  _DWORD *v7; // r6
  char *v8; // r0
  int digestbyname; // r7
  __int16 v10; // r2
  _BYTE *v11; // r8
  _DWORD *v12; // r5
  _DWORD *v13; // r4
  _DWORD *v15; // r3
  int v16; // r2
  _DWORD *v17; // r9
  char *v18; // r7
  char *v19; // r0
  char *v20; // r0
  char *cipherbyname; // r0
  signed int v22; // r1
  bool v23; // zf
  signed int v24; // r5
  char *v25; // r8
  bool v26; // cc
  int *v27; // r7
  int v28; // r0
  char *v29; // r0
  char *v30; // r0
  int v31; // r6
  int v32; // r2
  int v33; // r3
  char *v34; // r0
  char *v35; // r0
  int v36; // r3
  int v37; // r0
  int v38; // r4
  unsigned int v39; // r1
  int v40; // r8
  int v41; // r0
  _DWORD *v42; // r4
  int v43; // r0
  unsigned int v44; // r1
  _DWORD *v45; // r3
  void *v46; // r0
  int v47; // [sp+0h] [bp-2Ch]
  int v48; // [sp+8h] [bp-24h]
  _DWORD *v49; // [sp+Ch] [bp-20h]
  int *v50; // [sp+10h] [bp-1Ch]
  void *s; // [sp+1Ch] [bp-10h] BYREF
  void *ptr; // [sp+20h] [bp-Ch] BYREF
  int v54; // [sp+24h] [bp-8h] BYREF

  s = nullptr;
  ptr = nullptr;
  v54 = 0;
  if ( !a1 )
  {
    v7 = nullptr;
    ERR_put_error(33, 112, 143, (int)"pk7_doit.c", 434);
    return v7;
  }

  v7 = (_DWORD *)a1[5];
  if ( !v7 )
  {
    ERR_put_error(33, 112, 122, (int)"pk7_doit.c", 439);
    return v7;
  }

  v8 = OBJ_obj2nid(a1[4]);
  a1[2] = 0;
  if ( v8 == (char *)23 )
  {
    v32 = a1[5];
    v33 = *(_DWORD *)(v32 + 8);
    v17 = *(_DWORD **)(v32 + 4);
    v48 = *(_DWORD *)(v33 + 8);
    v50 = *(int **)(v33 + 4);
    v34 = OBJ_obj2nid(*v50);
    v35 = OBJ_nid2sn((unsigned int)v34);
    cipherbyname = (char *)EVP_get_cipherbyname((int)v35);
    v36 = 483;
    v49 = cipherbyname;
    if ( cipherbyname )
    {
      if ( a3 || v48 )
      {
        v7 = nullptr;
        goto LABEL_xBBE;
      }

LABEL_xD56:
      digestbyname = 0;
      v11 = nullptr;
      ERR_put_error(33, 112, 122, (int)"pk7_doit.c", 494);
      v12 = nullptr;
      v13 = nullptr;
      v7 = nullptr;
      goto LABEL_xA50;
    }

    goto LABEL_xDF8;
  }

  if ( v8 == (char *)24 )
  {
    v15 = (_DWORD *)a1[5];
    v16 = v15[5];
    v17 = (_DWORD *)v15[6];
    v18 = (char *)v15[1];
    v50 = *(int **)(v16 + 4);
    v48 = *(_DWORD *)(v16 + 8);
    v19 = OBJ_obj2nid(*v50);
    v20 = OBJ_nid2sn((unsigned int)v19);
    cipherbyname = (char *)EVP_get_cipherbyname((int)v20);
    v49 = cipherbyname;
    if ( cipherbyname )
    {
      goto LABEL_xABE;
    }

    v36 = 471;

LABEL_xDF8:
    digestbyname = (int)cipherbyname;
    v47 = v36;
    v10 = 111;
    goto LABEL_xA42;
  }

  if ( v8 == (char *)22 )
  {
    v31 = *(_DWORD *)(a1[5] + 20);
    if ( OBJ_obj2nid(*(_DWORD *)(v31 + 16)) == (char *)21 )
    {
      v48 = *(_DWORD *)(v31 + 20);
    }
    else
    {
      if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v31 + 16)) - 21) <= 5 )
      {
        goto LABEL_xB56;
      }

      v45 = *(_DWORD **)(v31 + 20);
      if ( !v45 )
      {
        v48 = 0;
        goto LABEL_xB58;
      }

      if ( *v45 == 4 )
      {
        v48 = v45[1];
      }
      else
      {
LABEL_xB56:
        v48 = 0;
      }
    }

LABEL_xB58:
    cipherbyname = OBJ_obj2nid(a1[4]);
    if ( (cipherbyname != (char *)22 || (cipherbyname = (char *)PKCS7_ctrl(a1, 2, 0)) == nullptr) && !v48 )
    {
      digestbyname = 0;
      v47 = 457;
      v10 = 155;
      goto LABEL_xA42;
    }

    v17 = nullptr;
    v50 = nullptr;
    v49 = nullptr;
    v18 = *(char **)(a1[5] + 4);

LABEL_xABE:
    v23 = v48 == 0;
    if ( !v48 )
    {
      v23 = a3 == nullptr;
    }

    if ( !v23 )
    {
      v7 = nullptr;
      if ( v18 )
      {
        v24 = 0;
        v25 = v18;
        while ( 1 )
        {
          v26 = v24 < sk_num((int)v25);
          v22 = v24;
          cipherbyname = v25;
          if ( !v26 )
          {
            break;
          }

          v27 = (int *)sk_value(v25, v24);
          v28 = BIO_f_md();
          v13 = (_DWORD *)BIO_new(v28);
          if ( !v13 )
          {
            ERR_put_error(33, 112, 32, (int)"pk7_doit.c", 503);
            digestbyname = 0;
            v11 = nullptr;
            v12 = nullptr;
            goto LABEL_xA50;
          }

          v29 = OBJ_obj2nid(*v27);
          v30 = OBJ_nid2sn((unsigned int)v29);
          digestbyname = EVP_get_digestbyname((int)v30);
          if ( !digestbyname )
          {
            v11 = nullptr;
            v12 = nullptr;
            ERR_put_error(33, 112, 109, (int)"pk7_doit.c", 511);
            goto LABEL_xA50;
          }

          BIO_ctrl((int)v13, 111, 0, digestbyname);
          if ( v7 )
          {
            BIO_push((int)v7, (int)v13);
          }
          else
          {
            v7 = v13;
          }

          ++v24;
        }
      }
      else
      {
        v7 = nullptr;
      }

      if ( !v49 )
      {
        digestbyname = 0;
        goto LABEL_xD12;
      }

LABEL_xBBE:
      v37 = BIO_f_cipher(cipherbyname, v22);
      v12 = (_DWORD *)BIO_new(v37);
      if ( !v12 )
      {
        ERR_put_error(33, 112, 32, (int)"pk7_doit.c", 535);
        digestbyname = 0;
        v11 = nullptr;
        v13 = nullptr;
        goto LABEL_xA50;
      }

      if ( a4 )
      {
        v38 = 0;
        do
        {
          v26 = v38 < sk_num((int)v17);
          v39 = v38++;
          if ( !v26 )
          {
            digestbyname = 0;
            v11 = nullptr;
            ERR_put_error(33, 112, 115, (int)"pk7_doit.c", 558);
            v13 = nullptr;
            goto LABEL_xA50;
          }

          v40 = sk_value(v17, v39);
        }
        while ( X509_NAME_cmp(**(_DWORD **)(v40 + 4), *(_DWORD *)(*(_DWORD *)a4 + 12))
             || ASN1_STRING_cmp(*(_DWORD *)(*(_DWORD *)a4 + 4), *(_DWORD *)(*(_DWORD *)(v40 + 4) + 4)) );

        digestbyname = 0;
        if ( pkcs7_decrypt_rinfo((unsigned __int8 **)&ptr, (size_t *)&v54, v40, a2) < 0 )
        {
          v11 = nullptr;
          v13 = nullptr;
          goto LABEL_xA50;
        }

        ERR_clear_error();
      }
      else
      {
        while ( 1 )
        {
          v26 = a4 < sk_num((int)v17);
          v44 = a4++;
          if ( !v26 )
          {
            break;
          }

          v43 = sk_value(v17, v44);
          if ( pkcs7_decrypt_rinfo((unsigned __int8 **)&ptr, (size_t *)&v54, v43, a2) < 0 )
          {
            digestbyname = 0;
            v11 = nullptr;
            v13 = nullptr;
            goto LABEL_xA50;
          }

          ERR_clear_error();
        }
      }

      v13 = nullptr;
      s = nullptr;
      BIO_ctrl((int)v12, 129, 0, (int)&s);
      if ( EVP_CipherInit_ex((char *)s, v49, nullptr, 0, nullptr, 0) <= 0
        || EVP_CIPHER_asn1_to_param((int *)s, v50[1]) < 0 )
      {
        digestbyname = 0;
        v11 = nullptr;
        goto LABEL_xA50;
      }

      digestbyname = EVP_CIPHER_CTX_key_length((int)s);
      v11 = CRYPTO_malloc(digestbyname, (int)"pk7_doit.c", 591);
      if ( !v11 )
      {
LABEL_xE1C:
        v13 = v11;
        goto LABEL_xA50;
      }

      if ( EVP_CIPHER_CTX_rand_key(s, (int)v11) <= 0 )
      {
        goto LABEL_xA50;
      }

      if ( !ptr )
      {
        ptr = v11;
        v11 = nullptr;
        v54 = digestbyname;
      }

      v41 = EVP_CIPHER_CTX_key_length((int)s);
      if ( v41 != v54 && !EVP_CIPHER_CTX_set_key_length(s, v54) )
      {
        OPENSSL_cleanse((unsigned __int8 *)ptr, v54);
        CRYPTO_free(ptr);
        ptr = v11;
        v11 = nullptr;
        v54 = digestbyname;
      }

      v13 = nullptr;
      ERR_clear_error();
      if ( EVP_CipherInit_ex((char *)s, nullptr, nullptr, (int)ptr, nullptr, 0) <= 0 )
      {
        goto LABEL_xA50;
      }

      if ( ptr )
      {
        OPENSSL_cleanse((unsigned __int8 *)ptr, v54);
        CRYPTO_free(ptr);
        ptr = nullptr;
      }

      if ( v11 )
      {
        OPENSSL_cleanse(v11, digestbyname);
        CRYPTO_free(v11);
      }

      if ( v7 )
      {
        BIO_push((int)v7, (int)v12);
      }
      else
      {
        v7 = v12;
      }

LABEL_xD12:
      v42 = a3;
      if ( a3 )
      {
        goto LABEL_xD1A;
      }

      if ( *(int *)v48 <= 0 )
      {
        v46 = BIO_s_mem();
        v42 = (_DWORD *)BIO_new((int)v46);
        BIO_ctrl((int)v42, 130, 0, 0);
      }
      else
      {
        v42 = BIO_new_mem_buf(*(const char **)(v48 + 8), *(_DWORD *)v48);
      }

      if ( v42 )
      {
LABEL_xD1A:
        BIO_push((int)v7, (int)v42);
        return v7;
      }

      v11 = nullptr;
      v12 = nullptr;
      goto LABEL_xE1C;
    }

    goto LABEL_xD56;
  }

  digestbyname = 0;
  v10 = 112;
  v47 = 488;

LABEL_xA42:
  v11 = (_BYTE *)digestbyname;
  v12 = (_DWORD *)digestbyname;
  v13 = (_DWORD *)digestbyname;
  v7 = (_DWORD *)digestbyname;
  ERR_put_error(33, 112, v10, (int)"pk7_doit.c", v47);

LABEL_xA50:
  if ( ptr )
  {
    OPENSSL_cleanse((unsigned __int8 *)ptr, v54);
    CRYPTO_free(ptr);
  }

  if ( v11 )
  {
    OPENSSL_cleanse(v11, digestbyname);
    CRYPTO_free(v11);
  }

  if ( v7 )
  {
    BIO_free_all(v7);
  }

  if ( v13 )
  {
    BIO_free_all(v13);
  }

  if ( v12 )
  {
    BIO_free_all(v12);
  }

  return nullptr;
}
