unsigned int *__fastcall PKCS7_dataInit(_DWORD *a1, _DWORD *a2)
{
  char *v4; // r0
  int v5; // r3
  int v6; // r6
  int *v7; // r10
  int v8; // r7
  char ***v9; // r9
  _DWORD *v10; // r6
  unsigned int *v11; // r8
  int v12; // r11
  int *v13; // r0
  bool v14; // cc
  unsigned int v15; // r1
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r10
  unsigned int v20; // r0
  int v21; // r1
  _DWORD *v22; // r9
  signed int v23; // r8
  _BYTE *v24; // r5
  _DWORD *v25; // r0
  int v26; // r7
  int v27; // r7
  _DWORD *pubkey; // r0
  _DWORD *v29; // r11
  int *v30; // r0
  int *v31; // r10
  int v33; // r2
  int v34; // r3
  _DWORD *v35; // r3
  int v36; // r2
  int v37; // r3
  int v38; // r3
  int v39; // r7
  void *v40; // r0
  int v41; // r0
  int v42; // r0
  unsigned int *v43; // [sp+8h] [bp-7Ch]
  _DWORD *v44; // [sp+10h] [bp-74h]
  int v45; // [sp+10h] [bp-74h]
  int n; // [sp+14h] [bp-70h]
  _DWORD *v47; // [sp+1Ch] [bp-68h]
  unsigned int *v48; // [sp+24h] [bp-60h] BYREF
  void *s; // [sp+28h] [bp-5Ch] BYREF
  int v50; // [sp+2Ch] [bp-58h] BYREF
  _BYTE src[16]; // [sp+30h] [bp-54h] BYREF
  unsigned __int8 v52[68]; // [sp+40h] [bp-44h] BYREF

  v48 = nullptr;
  if ( !a1 )
  {
    a2 = nullptr;
    ERR_put_error(33, 105, 143, (int)"pk7_doit.c", 265);
    return a2;
  }

  if ( !a1[5] )
  {
    a2 = nullptr;
    ERR_put_error(33, 105, 122, (int)"pk7_doit.c", 279);
    return a2;
  }

  v4 = OBJ_obj2nid(a1[4]) - 21;
  a1[2] = 0;
  switch ( (unsigned int)v4 )
  {
    case 0u:
      v8 = 0;
      v9 = nullptr;
      v44 = nullptr;
      v10 = nullptr;
      v11 = nullptr;
      v7 = nullptr;
      goto LABEL_xCFD32;

    case 1u:
      v38 = a1[5];
      v39 = *(_DWORD *)(v38 + 20);
      v10 = *(_DWORD **)(v38 + 4);
      if ( OBJ_obj2nid(*(_DWORD *)(v39 + 16)) == (char *)21 )
      {
        v8 = *(_DWORD *)(v39 + 20);
      }
      else
      {
        if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v39 + 16)) - 21) <= 5 )
        {
LABEL_xCFF84:
          v8 = 0;
          goto LABEL_xCFF86;
        }

        v8 = *(_DWORD *)(v39 + 20);
        if ( v8 )
        {
          if ( *(_DWORD *)v8 != 4 )
          {
            goto LABEL_xCFF84;
          }

          v8 = *(_DWORD *)(v8 + 4);
        }
      }

LABEL_xCFF86:
      v9 = nullptr;
      v44 = nullptr;
      v11 = nullptr;
      v7 = nullptr;
      goto LABEL_xCFD32;

    case 2u:
      v33 = a1[5];
      v34 = *(_DWORD *)(v33 + 8);
      v11 = *(unsigned int **)(v34 + 12);
      v44 = *(_DWORD **)(v33 + 4);
      v9 = *(char ****)(v34 + 4);
      if ( v11 )
      {
        v8 = 0;
        v10 = nullptr;
        v7 = nullptr;
        goto LABEL_xCFD32;
      }

      v37 = 306;

LABEL_xD0014:
      v43 = v11;
      ERR_put_error(33, 105, 116, (int)"pk7_doit.c", v37);
      goto LABEL_xCFF0C;

    case 3u:
      v35 = (_DWORD *)a1[5];
      v36 = v35[5];
      v11 = *(unsigned int **)(v36 + 12);
      v44 = (_DWORD *)v35[6];
      v9 = *(char ****)(v36 + 4);
      v10 = (_DWORD *)v35[1];
      v37 = 297;
      if ( !v11 )
      {
        goto LABEL_xD0014;
      }

      v8 = 0;
      v7 = nullptr;
      goto LABEL_xCFD32;

    case 4u:
      v5 = a1[5];
      v6 = *(_DWORD *)(v5 + 8);
      v7 = *(int **)(v5 + 4);
      if ( OBJ_obj2nid(*(_DWORD *)(v6 + 16)) == (char *)21 )
      {
        v8 = *(_DWORD *)(v6 + 20);
      }
      else
      {
        if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v6 + 16)) - 21) <= 5 )
        {
LABEL_xCFD24:
          v8 = 0;
          goto LABEL_xCFD26;
        }

        v8 = *(_DWORD *)(v6 + 20);
        if ( v8 )
        {
          if ( *(_DWORD *)v8 != 4 )
          {
            goto LABEL_xCFD24;
          }

          v8 = *(_DWORD *)(v8 + 4);
        }
      }

LABEL_xCFD26:
      v9 = nullptr;
      v10 = nullptr;
      v11 = nullptr;
      v44 = nullptr;

LABEL_xCFD32:
      v12 = 0;
      while ( 1 )
      {
        v14 = v12 < sk_num((int)v10);
        v15 = v12;
        v16 = (int)v10;
        ++v12;
        if ( !v14 )
        {
          break;
        }

        v13 = (int *)sk_value(v10, v15);
        if ( !PKCS7_bio_add_digest((int *)&v48, v13) )
        {
          goto LABEL_xCFF94;
        }
      }

      if ( v7 )
      {
        v16 = PKCS7_bio_add_digest((int *)&v48, v7);
        if ( !v16 )
        {
          goto LABEL_xCFF94;
        }
      }

      if ( !v11 )
      {
        goto LABEL_xCFFB8;
      }

      v17 = BIO_f_cipher(v16, v15);
      v18 = BIO_new(v17);
      v43 = (unsigned int *)v18;
      if ( !v18 )
      {
        ERR_put_error(33, 105, 32, (int)"pk7_doit.c", 335);
        goto LABEL_xCFF0C;
      }

      BIO_ctrl(v18, 129, 0, (int)&s);
      n = EVP_CIPHER_key_length((int)v11);
      v19 = EVP_CIPHER_iv_length((int)v11);
      v20 = EVP_CIPHER_type(v11);
      *v9 = OBJ_nid2obj(v20);
      if ( v19 > 0 && RAND_pseudo_bytes((int)src) <= 0 )
      {
        goto LABEL_xCFF0C;
      }

      if ( EVP_CipherInit_ex((char *)s, (int *)v11, nullptr, 0, nullptr, 1) <= 0 )
      {
        goto LABEL_xCFF0C;
      }

      if ( EVP_CIPHER_CTX_rand_key(s, (int)v52) <= 0 )
      {
        goto LABEL_xCFF0C;
      }

      if ( EVP_CipherInit_ex((char *)s, nullptr, nullptr, (int)v52, src, 1) <= 0 )
      {
        goto LABEL_xCFF0C;
      }

      if ( v19 > 0 )
      {
        v21 = (int)v9[1];
        if ( !v21 )
        {
          v21 = ASN1_TYPE_new();
          v9[1] = (char **)v21;
          if ( !v21 )
          {
            goto LABEL_xCFF0C;
          }
        }

        if ( EVP_CIPHER_param_to_asn1((int *)s, v21) < 0 )
        {
          goto LABEL_xCFF0C;
        }
      }

      v22 = v44;
      v23 = 0;
      v45 = v8;
      v47 = a2;
      while ( v23 < sk_num((int)v22) )
      {
        v27 = sk_value(v22, v23);
        pubkey = X509_get_pubkey(*(_DWORD *)(v27 + 16));
        v29 = pubkey;
        if ( !pubkey )
        {
          goto LABEL_xCFF0C;
        }

        v30 = EVP_PKEY_CTX_new(pubkey, nullptr);
        v31 = v30;
        if ( !v30 )
        {
          goto LABEL_xCFF0C;
        }

        if ( EVP_PKEY_encrypt_init(v30) <= 0 )
        {
LABEL_xCFEE4:
          v26 = 0;
          goto LABEL_xCFE98;
        }

        if ( EVP_PKEY_CTX_ctrl((int)v31, -1, 256) <= 0 )
        {
          ERR_put_error(33, 132, 152, (int)"pk7_doit.c", 160);
          v26 = 0;
        }
        else
        {
          if ( EVP_PKEY_encrypt(v31, 0, (unsigned int *)&v50, (int)v52, n) <= 0 )
          {
            goto LABEL_xCFEE4;
          }

          v24 = CRYPTO_malloc(v50, (int)"pk7_doit.c", 167);
          if ( v24 )
          {
            if ( EVP_PKEY_encrypt(v31, (int)v24, (unsigned int *)&v50, (int)v52, n) <= 0 )
            {
              EVP_PKEY_free(v29);
              EVP_PKEY_CTX_free(v31);
              CRYPTO_free(v24);
              goto LABEL_xCFF0C;
            }

            v25 = *(_DWORD **)(v27 + 12);
            v26 = 1;
            ASN1_STRING_set0(v25, (int)v24, v50);
          }
          else
          {
            v26 = 0;
            ERR_put_error(33, 132, 65, (int)"pk7_doit.c", 170);
          }
        }

LABEL_xCFE98:
        EVP_PKEY_free(v29);
        EVP_PKEY_CTX_free(v31);
        if ( !v26 )
        {
          goto LABEL_xCFF0C;
        }

        ++v23;
      }

      v8 = v45;
      a2 = v47;
      OPENSSL_cleanse(v52, n);
      if ( v48 )
      {
        BIO_push((int)v48, (int)v43);
      }
      else
      {
        v48 = v43;
      }

LABEL_xCFFB8:
      if ( !a2 )
      {
        if ( OBJ_obj2nid(a1[4]) == (char *)22 && PKCS7_ctrl(a1, 2, 0) )
        {
          v42 = BIO_s_null();
          a2 = (_DWORD *)BIO_new(v42);
        }
        else
        {
          if ( !v8 || *(int *)v8 <= 0 )
          {
            goto LABEL_xD00A2;
          }

          a2 = BIO_new_mem_buf(*(const char **)(v8 + 8), *(_DWORD *)v8);
        }

        if ( a2 )
        {
          goto LABEL_xCFFBC;
        }

LABEL_xD00A2:
        v40 = BIO_s_mem();
        v41 = BIO_new((int)v40);
        a2 = (_DWORD *)v41;
        if ( v41 )
        {
          BIO_ctrl(v41, 130, 0, 0);
          goto LABEL_xCFFBC;
        }

LABEL_xCFF94:
        v43 = nullptr;

LABEL_xCFF0C:
        if ( v48 )
        {
          BIO_free_all(v48);
        }

        if ( v43 )
        {
          BIO_free_all(v43);
        }

        return nullptr;
      }

LABEL_xCFFBC:
      if ( v48 )
      {
        BIO_push((int)v48, (int)a2);
        return v48;
      }

      return a2;

    default:
      ERR_put_error(33, 105, 112, (int)"pk7_doit.c", 317);
      v43 = nullptr;
      goto LABEL_xCFF0C;
  }
}
