int __fastcall cms_EncryptedContent_init_bio(int a1)
{
  int v1; // r7
  int *v3; // r9
  void *v4; // r0
  int v5; // r10
  _DWORD *v6; // r0
  int v7; // r6
  _DWORD *v8; // r1
  void *v9; // r5
  int v10; // r0
  unsigned int v11; // r0
  int v12; // r1
  _BYTE *src; // r11
  int v14; // r1
  int v15; // r7
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  char *v19; // r0
  char *v20; // r0
  _DWORD *cipherbyname; // r0
  void *v22; // r0
  int v23; // r2
  void *v24; // r8
  int v25; // [sp+14h] [bp-18h] BYREF
  _BYTE v26[20]; // [sp+18h] [bp-14h] BYREF

  v1 = *(_DWORD *)(a1 + 12);
  v3 = *(int **)(a1 + 4);
  v4 = BIO_f_cipher();
  v5 = v1;
  if ( v1 )
  {
    v5 = 1;
  }

  v6 = BIO_new((int)v4);
  v7 = (int)v6;
  if ( v6 )
  {
    BIO_ctrl((int)v6, 129, 0, (int)&v25);
    if ( v1 )
    {
      v8 = *(_DWORD **)(a1 + 12);
      if ( *(_DWORD *)(a1 + 16) )
      {
        *(_DWORD *)(a1 + 12) = 0;
      }

      v9 = nullptr;
      if ( EVP_CipherInit_ex((int *)v25, v8, nullptr, 0, nullptr, v5) > 0 )
      {
        v10 = EVP_CIPHER_CTX_cipher(v25);
        v11 = EVP_CIPHER_type(v10);
        *v3 = (int)OBJ_nid2obj(v11);
        v12 = EVP_CIPHER_CTX_iv_length((int *)v25);
        if ( v12 <= 0 )
        {
          src = nullptr;
        }
        else
        {
          if ( RAND_bytes((int)v26, v12) <= 0 )
          {
            v24 = nullptr;
            goto LABEL_xCE70;
          }

          src = v26;
        }

        v24 = nullptr;
        v9 = (void *)EVP_CIPHER_CTX_key_length(v25);
        if ( *(_DWORD *)(a1 + 16) )
        {
          goto LABEL_xCDDE;
        }

        goto LABEL_xCEE8;
      }
    }
    else
    {
      v19 = OBJ_obj2nid(*v3);
      v20 = OBJ_nid2sn((unsigned int)v19);
      cipherbyname = (_DWORD *)EVP_get_cipherbyname((int)v20);
      if ( !cipherbyname )
      {
        v9 = nullptr;
        v24 = nullptr;
        ERR_put_error(46, 120, 148, (int)"crypto/cms/cms_enc.c", 58);
        goto LABEL_xCE70;
      }

      if ( EVP_CipherInit_ex((int *)v25, cipherbyname, nullptr, 0, nullptr, v5) > 0 )
      {
        if ( EVP_CIPHER_asn1_to_param((int *)v25, v3[1]) <= 0 )
        {
          v9 = nullptr;
          v24 = nullptr;
          ERR_put_error(46, 120, 102, (int)"crypto/cms/cms_enc.c", 81);
          goto LABEL_xCE70;
        }

        src = nullptr;
        v9 = (void *)EVP_CIPHER_CTX_key_length(v25);

LABEL_xCEE8:
        v22 = CRYPTO_malloc(v9);
        v24 = v22;
        v23 = 89;
        if ( !v22 )
        {
          goto LABEL_xCF7C;
        }

        if ( EVP_CIPHER_CTX_rand_key((_DWORD *)v25, (int)v22) <= 0 )
        {
          goto LABEL_xCE70;
        }

        if ( !*(_DWORD *)(a1 + 16) )
        {
          *(_DWORD *)(a1 + 16) = v24;
          *(_DWORD *)(a1 + 20) = v9;
          if ( v1 )
          {
            v15 = 0;
            if ( EVP_CipherInit_ex((int *)v25, nullptr, nullptr, (int)v24, src, v5) > 0 )
            {
              v24 = nullptr;
              goto LABEL_xCE12;
            }

            v24 = nullptr;
            goto LABEL_xCF48;
          }

          v24 = nullptr;
          ERR_clear_error();
        }

LABEL_xCDDE:
        v14 = *(_DWORD *)(a1 + 20);
        if ( (void *)v14 == v9 || EVP_CIPHER_CTX_set_key_length((_DWORD *)v25, v14) > 0 )
        {
          if ( EVP_CipherInit_ex((int *)v25, nullptr, nullptr, *(_DWORD *)(a1 + 16), src, v5) > 0 )
          {
            if ( v1 )
            {
              v15 = 1;

LABEL_xCE12:
              v16 = (_DWORD *)ASN1_TYPE_new();
              v3[1] = (int)v16;
              if ( v16 )
              {
                if ( EVP_CIPHER_param_to_asn1((int *)v25, v16) > 0 )
                {
                  v17 = (_DWORD *)v3[1];
                  if ( *v17 == -1 )
                  {
                    ASN1_TYPE_free((int)v17);
                    v3[1] = 0;
                  }

                  if ( !v15 )
                  {
                    CRYPTO_clear_free(v24, (size_t)v9, (size_t)"crypto/cms/cms_enc.c");
                    return v7;
                  }

                  goto LABEL_xCFCE;
                }

                ERR_put_error(46, 120, 102, (int)"crypto/cms/cms_enc.c", 142);

LABEL_xCE70:
                CRYPTO_clear_free(*(void **)(a1 + 16), *(_DWORD *)(a1 + 20), (size_t)"crypto/cms/cms_enc.c");
                *(_DWORD *)(a1 + 16) = 0;
                CRYPTO_clear_free(v24, (size_t)v9, (size_t)"crypto/cms/cms_enc.c");
                BIO_free(v7);
                return 0;
              }

              v23 = 137;

LABEL_xCF7C:
              ERR_put_error(46, 120, 65, (int)"crypto/cms/cms_enc.c", v23);
              goto LABEL_xCE70;
            }

LABEL_xCFCE:
            CRYPTO_clear_free(*(void **)(a1 + 16), *(_DWORD *)(a1 + 20), (size_t)"crypto/cms/cms_enc.c");
            *(_DWORD *)(a1 + 16) = 0;
            CRYPTO_clear_free(v24, (size_t)v9, (size_t)"crypto/cms/cms_enc.c");
            return v7;
          }
        }
        else
        {
          if ( v1 || *(_DWORD *)(a1 + 24) )
          {
            ERR_put_error(46, 120, 118, (int)"crypto/cms/cms_enc.c", 116);
            goto LABEL_xCE70;
          }

          CRYPTO_clear_free(*(void **)(a1 + 16), *(_DWORD *)(a1 + 20), (size_t)"crypto/cms/cms_enc.c");
          *(_DWORD *)(a1 + 16) = v24;
          v24 = nullptr;
          *(_DWORD *)(a1 + 20) = v9;
          ERR_clear_error();
          if ( EVP_CipherInit_ex((int *)v25, nullptr, nullptr, *(_DWORD *)(a1 + 16), src, v5) > 0 )
          {
            goto LABEL_xCFCE;
          }
        }

LABEL_xCF48:
        ERR_put_error(46, 120, 101, (int)"crypto/cms/cms_enc.c", 131);
        goto LABEL_xCE70;
      }
    }

    v9 = nullptr;
    v24 = nullptr;
    ERR_put_error(46, 120, 101, (int)"crypto/cms/cms_enc.c", 65);
    goto LABEL_xCE70;
  }

  ERR_put_error(46, 120, 65, (int)"crypto/cms/cms_enc.c", 41);
  return 0;
}
