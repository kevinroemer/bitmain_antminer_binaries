int __fastcall PKCS7_dataInit(_DWORD *a1, _DWORD *a2)
{
  char *v3; // r0
  int v4; // r1
  _DWORD *v5; // r2
  int v6; // r9
  char ***v7; // r5
  int v8; // r8
  int v9; // r7
  _DWORD *v10; // r4
  int v11; // r11
  int *v12; // r0
  bool v13; // cc
  int v14; // r1
  int v15; // r0
  int v16; // r0
  _DWORD *v17; // r0
  int v18; // r10
  unsigned int v19; // r0
  int v20; // r1
  int v21; // r2
  char **v22; // r1
  int v23; // r7
  void *v24; // r0
  void *v25; // r10
  int v26; // r5
  int *v27; // r0
  int *v28; // r0
  int *v29; // r4
  int v31; // r3
  int v32; // r4
  int v33; // r3
  _DWORD *v34; // r3
  int v35; // r3
  int v36; // r4
  _DWORD *v37; // r3
  _DWORD *v38; // r3
  int v39; // r0
  void *v40; // r0
  _DWORD *v41; // r0
  int v42; // r2
  int *v43; // [sp+Ch] [bp-80h]
  int v44; // [sp+Ch] [bp-80h]
  int n; // [sp+18h] [bp-74h]
  int v47; // [sp+2Ch] [bp-60h] BYREF
  int v48; // [sp+30h] [bp-5Ch] BYREF
  void *v49; // [sp+34h] [bp-58h] BYREF
  _BYTE src[16]; // [sp+38h] [bp-54h] BYREF
  _BYTE v51[68]; // [sp+48h] [bp-44h] BYREF

  v47 = 0;
  if ( !a1 )
  {
    ERR_put_error(33, 105, 143, (int)"crypto/pkcs7/pk7_doit.c", 209);
    return 0;
  }

  if ( !a1[5] )
  {
    ERR_put_error(33, 105, 122, (int)"crypto/pkcs7/pk7_doit.c", 223);
    return 0;
  }

  v3 = OBJ_obj2nid(a1[4]) - 21;
  a1[2] = 0;
  switch ( (unsigned int)v3 )
  {
    case 0u:
      v6 = 0;
      v7 = nullptr;
      v8 = 0;
      v9 = 0;
      v10 = nullptr;
      v43 = nullptr;
      goto LABEL_x1446;

    case 1u:
      v31 = a1[5];
      v32 = *(_DWORD *)(v31 + 20);
      v9 = *(_DWORD *)(v31 + 4);
      if ( OBJ_obj2nid(*(_DWORD *)(v32 + 16)) == (char *)21 )
      {
        v7 = nullptr;
        v6 = *(_DWORD *)(v32 + 20);
        v8 = 0;
        v10 = nullptr;
        v43 = nullptr;
      }
      else
      {
        if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v32 + 16)) - 21) <= 5 )
        {
LABEL_x1640:
          v6 = 0;
          v7 = nullptr;
          v8 = 0;
          v10 = nullptr;
          v43 = nullptr;
          goto LABEL_x1446;
        }

        v37 = *(_DWORD **)(v32 + 20);
        if ( v37 )
        {
          v5 = (_DWORD *)*v37;
          if ( *v37 != 4 )
          {
            goto LABEL_x1640;
          }

          v7 = nullptr;
          v6 = v37[1];
          v8 = 0;
          v10 = nullptr;
          v43 = nullptr;
        }
        else
        {
          v6 = 0;
          v7 = nullptr;
          v8 = 0;
          v10 = nullptr;
          v43 = nullptr;
        }
      }

      goto LABEL_x1446;

    case 2u:
      v5 = (_DWORD *)a1[5];
      v33 = v5[2];
      v8 = v5[1];
      v10 = *(_DWORD **)(v33 + 12);
      v7 = *(char ****)(v33 + 4);
      if ( v10 )
      {
        v6 = 0;
        v9 = 0;
        v43 = nullptr;
        goto LABEL_x1446;
      }

      v42 = 250;
      goto LABEL_x186E;

    case 3u:
      v34 = (_DWORD *)a1[5];
      v5 = (_DWORD *)v34[5];
      v8 = v34[6];
      v9 = v34[1];
      v10 = (_DWORD *)v5[3];
      v7 = (char ***)v5[1];
      if ( v10 )
      {
        v6 = 0;
        v43 = nullptr;
        goto LABEL_x1446;
      }

      v42 = 241;

LABEL_x186E:
      v44 = 0;
      ERR_put_error(33, 105, 116, (int)"crypto/pkcs7/pk7_doit.c", v42);
      goto LABEL_x160C;

    case 4u:
      v35 = a1[5];
      v36 = *(_DWORD *)(v35 + 8);
      v43 = *(int **)(v35 + 4);
      if ( OBJ_obj2nid(*(_DWORD *)(v36 + 16)) == (char *)21 )
      {
        v7 = nullptr;
        v6 = *(_DWORD *)(v36 + 20);
        v8 = 0;
        v9 = 0;
        v10 = nullptr;
      }
      else
      {
        if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v36 + 16)) - 21) <= 5 )
        {
LABEL_x16AA:
          v6 = 0;
          v7 = nullptr;
          v8 = 0;
          v9 = 0;
          v10 = nullptr;
          goto LABEL_x1446;
        }

        v38 = *(_DWORD **)(v36 + 20);
        if ( v38 )
        {
          v5 = (_DWORD *)*v38;
          if ( *v38 != 4 )
          {
            goto LABEL_x16AA;
          }

          v7 = nullptr;
          v6 = v38[1];
          v8 = 0;
          v9 = 0;
          v10 = nullptr;
        }
        else
        {
          v6 = 0;
          v7 = nullptr;
          v8 = 0;
          v9 = 0;
          v10 = nullptr;
        }
      }

LABEL_x1446:
      v11 = 0;
      while ( 1 )
      {
        v13 = v11 < OPENSSL_sk_num(v9, v4, v5);
        v14 = v11;
        v15 = v9;
        ++v11;
        if ( !v13 )
        {
          break;
        }

        v12 = (int *)OPENSSL_sk_value(v9, v14);
        if ( !PKCS7_bio_add_digest_isra_2(&v47, v12) )
        {
          goto LABEL_x16E4;
        }
      }

      if ( v43 )
      {
        v15 = PKCS7_bio_add_digest_isra_2(&v47, v43);
        if ( !v15 )
        {
          goto LABEL_x16E4;
        }
      }

      if ( !v10 )
      {
        goto LABEL_x1704;
      }

      v16 = BIO_f_cipher(v15, v14);
      v17 = BIO_new(v16);
      v44 = (int)v17;
      if ( !v17 )
      {
        ERR_put_error(33, 105, 32, (int)"crypto/pkcs7/pk7_doit.c", 279);
        goto LABEL_x160C;
      }

      BIO_ctrl((int)v17, 129, 0, (int)&v48);
      n = EVP_CIPHER_key_length((int)v10);
      v18 = EVP_CIPHER_iv_length((int)v10);
      v19 = EVP_CIPHER_type((int)v10);
      *v7 = OBJ_nid2obj(v19);
      if ( v18 > 0 && RAND_bytes(src, v18) <= 0 )
      {
        goto LABEL_x160C;
      }

      if ( EVP_CipherInit_ex((int *)v48, v10, nullptr, 0, nullptr, 1) <= 0 )
      {
        goto LABEL_x160C;
      }

      if ( EVP_CIPHER_CTX_rand_key((_DWORD *)v48, (int)v51) <= 0 )
      {
        goto LABEL_x160C;
      }

      if ( EVP_CipherInit_ex((int *)v48, nullptr, nullptr, (int)v51, src, 1) <= 0 )
      {
        goto LABEL_x160C;
      }

      if ( v18 > 0 )
      {
        v22 = v7[1];
        if ( !v22 )
        {
          v22 = (char **)ASN1_TYPE_new();
          v7[1] = v22;
          if ( !v22 )
          {
            goto LABEL_x160C;
          }
        }

        if ( EVP_CIPHER_param_to_asn1((int *)v48, v22) < 0 )
        {
          goto LABEL_x160C;
        }
      }

      v23 = 0;
      while ( v23 < OPENSSL_sk_num(v8, v20, v21) )
      {
        v26 = OPENSSL_sk_value(v8, v23);
        v27 = (int *)X509_get0_pubkey(*(_DWORD *)(v26 + 16));
        if ( !v27 )
        {
          goto LABEL_x160C;
        }

        v28 = EVP_PKEY_CTX_new(v27, nullptr);
        v29 = v28;
        if ( !v28 )
        {
          goto LABEL_x160C;
        }

        if ( EVP_PKEY_encrypt_init(v28) <= 0 )
        {
LABEL_x15F6:
          v25 = nullptr;

LABEL_x15FA:
          EVP_PKEY_CTX_free((int)v29);
          CRYPTO_free(v25);
          goto LABEL_x160C;
        }

        if ( EVP_PKEY_CTX_ctrl((int)v29, -1, 256) <= 0 )
        {
          v25 = nullptr;
          ERR_put_error(33, 132, 152, (int)"crypto/pkcs7/pk7_doit.c", 110);
          goto LABEL_x15FA;
        }

        if ( EVP_PKEY_encrypt(v29, 0, (unsigned int *)&v49, (int)v51, n) <= 0 )
        {
          goto LABEL_x15F6;
        }

        ++v23;
        v24 = CRYPTO_malloc(v49);
        v25 = v24;
        if ( !v24 )
        {
          ERR_put_error(33, 132, 65, (int)"crypto/pkcs7/pk7_doit.c", 120);
          goto LABEL_x15FA;
        }

        if ( EVP_PKEY_encrypt(v29, (int)v24, (unsigned int *)&v49, (int)v51, n) <= 0 )
        {
          goto LABEL_x15FA;
        }

        ASN1_STRING_set0(*(_DWORD **)(v26 + 12), (int)v25, (int)v49);
        EVP_PKEY_CTX_free((int)v29);
        CRYPTO_free(nullptr);
      }

      OPENSSL_cleanse(v51, n);
      if ( v47 )
      {
        BIO_push(v47, v44);
      }
      else
      {
        v47 = v44;
      }

LABEL_x1704:
      if ( a2 )
      {
        goto LABEL_x170A;
      }

      if ( OBJ_obj2nid(a1[4]) != (char *)22 || !PKCS7_ctrl(a1, 2, 0) )
      {
        if ( v6 && *(int *)v6 > 0 )
        {
          a2 = BIO_new_mem_buf(*(const char **)(v6 + 8), *(_DWORD *)v6);
          if ( a2 )
          {
            goto LABEL_x170A;
          }
        }
        else
        {
          v40 = BIO_s_mem();
          v41 = BIO_new((int)v40);
          a2 = v41;
          if ( v41 )
          {
            BIO_ctrl((int)v41, 130, 0, 0);
            goto LABEL_x170A;
          }
        }

LABEL_x16E4:
        v44 = 0;

LABEL_x160C:
        BIO_free_all(v47);
        BIO_free_all(v44);
        return 0;
      }

      v39 = BIO_s_null();
      a2 = BIO_new(v39);
      if ( !a2 )
      {
        goto LABEL_x16E4;
      }

LABEL_x170A:
      if ( !v47 )
      {
        return (int)a2;
      }

      BIO_push(v47, (int)a2);
      return v47;

    default:
      ERR_put_error(33, 105, 112, (int)"crypto/pkcs7/pk7_doit.c", 261);
      v44 = 0;
      goto LABEL_x160C;
  }
}
