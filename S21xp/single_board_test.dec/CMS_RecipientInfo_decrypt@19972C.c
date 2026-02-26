int __fastcall CMS_RecipientInfo_decrypt(int a1, int *a2)
{
  int v3; // r4
  int v5; // r8
  int *v6; // r6
  int v7; // r7
  void *v8; // r9
  int *v9; // r0
  void *v10; // r5
  int v11; // r5
  int v12; // r7
  char *v13; // r0
  int v14; // r1
  void *v15; // r8
  int v16; // r4
  void *v17; // r0
  int v18; // r5
  char *v19; // r0
  char *v20; // r0
  int cipherbyname; // r0
  bool v22; // zf
  void *v23; // r3
  int v24; // r0
  void *v25[61]; // [sp+Ch] [bp-F4h] BYREF

  v3 = *a2;
  if ( *a2 == 2 )
  {
    v11 = a2[1];
    v3 = *(_DWORD *)(v11 + 16);
    v12 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
    if ( !v3 )
    {
      ERR_put_error(46, 135, 130, (int)"crypto/cms/cms_env.c", 699);
      return v3;
    }

    v13 = OBJ_obj2nid(**(_DWORD **)(v11 + 8)) - 788;
    if ( (unsigned int)v13 <= 2 )
    {
      v14 = CSWTCH_7[(_DWORD)v13];
      if ( *(_DWORD *)(v11 + 20) == v14 )
      {
        goto LABEL_x9802;
      }
    }
    else
    {
      v14 = 0;
      if ( !*(_DWORD *)(v11 + 20) )
      {
LABEL_x9802:
        if ( **(int **)(v11 + 12) > 15 )
        {
          if ( AES_set_decrypt_key(*(unsigned __int8 **)(v11 + 16), 8 * v14, (int *)v25) )
          {
            v15 = nullptr;
            ERR_put_error(46, 135, 115, (int)"crypto/cms/cms_env.c", 720);
          }
          else
          {
            v17 = CRYPTO_malloc((void *)(**(_DWORD **)(v11 + 12) - 8));
            v15 = v17;
            if ( v17 )
            {
              v18 = AES_unwrap_key(v25, 0, v17, *(_DWORD *)(*(_DWORD *)(v11 + 12) + 8), **(_DWORD **)(v11 + 12));
              if ( v18 > 0 )
              {
                v16 = 1;
                CRYPTO_clear_free(*(void **)(v12 + 16), *(_DWORD *)(v12 + 20), (size_t)"crypto/cms/cms_env.c");
                *(_DWORD *)(v12 + 16) = v15;
                *(_DWORD *)(v12 + 20) = v18;
                goto LABEL_x9834;
              }

              ERR_put_error(46, 135, 157, (int)"crypto/cms/cms_env.c", 736);
            }
            else
            {
              ERR_put_error(46, 135, 65, (int)"crypto/cms/cms_env.c", 727);
            }
          }
        }
        else
        {
          v15 = nullptr;
          ERR_put_error(46, 135, 117, (int)"crypto/cms/cms_env.c", 714);
        }

        v16 = 0;
        CRYPTO_free(v15);

LABEL_x9834:
        OPENSSL_cleanse(v25, 244u);
        return v16;
      }
    }

    v3 = 0;
    ERR_put_error(46, 135, 118, (int)"crypto/cms/cms_env.c", 706);
    return v3;
  }

  if ( v3 != 3 )
  {
    if ( v3 )
    {
      v3 = 0;
      ERR_put_error(46, 134, 155, (int)"crypto/cms/cms_env.c", 770);
      return v3;
    }

    v5 = a2[1];
    v6 = *(int **)(v5 + 20);
    v7 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
    if ( !v6 )
    {
      ERR_put_error(46, 140, 133, (int)"crypto/cms/cms_env.c", 371);
      return v3;
    }

    if ( *(_DWORD *)(v7 + 28) && !*(_DWORD *)(v7 + 24) )
    {
      v19 = OBJ_obj2nid(**(_DWORD **)(v7 + 4));
      v20 = OBJ_nid2sn((unsigned int)v19);
      cipherbyname = EVP_get_cipherbyname((int)v20);
      if ( !cipherbyname )
      {
        ERR_put_error(46, 140, 148, (int)"crypto/cms/cms_env.c", 381);
        return v3;
      }

      v8 = (void *)EVP_CIPHER_key_length(cipherbyname);
    }
    else
    {
      v8 = (void *)*a2;
    }

    v9 = EVP_PKEY_CTX_new(v6, nullptr);
    *(_DWORD *)(v5 + 24) = v9;
    if ( !v9 )
    {
      return v3;
    }

    if ( EVP_PKEY_decrypt_init(v9) > 0 && cms_env_asn1_ctrl(a2, 1) )
    {
      if ( EVP_PKEY_CTX_ctrl(*(_DWORD *)(v5 + 24), -1, 512) <= 0 )
      {
        v10 = nullptr;
        ERR_put_error(46, 140, 110, (int)"crypto/cms/cms_env.c", 400);
        goto LABEL_x97A6;
      }

      if ( EVP_PKEY_decrypt(
             *(int **)(v5 + 24),
             0,
             (unsigned int *)v25,
             *(_DWORD *)(*(_DWORD *)(v5 + 12) + 8),
             **(_DWORD **)(v5 + 12)) > 0 )
      {
        v10 = CRYPTO_malloc(v25[0]);
        if ( v10 )
        {
          if ( EVP_PKEY_decrypt(
                 *(int **)(v5 + 24),
                 (int)v10,
                 (unsigned int *)v25,
                 *(_DWORD *)(*(_DWORD *)(v5 + 12) + 8),
                 **(_DWORD **)(v5 + 12)) > 0 )
          {
            if ( v25[0] )
            {
              v22 = v8 == nullptr;
              if ( v8 )
              {
                v22 = v25[0] == v8;
              }

              if ( v22 )
              {
                v3 = 1;
                CRYPTO_clear_free(*(void **)(v7 + 16), *(_DWORD *)(v7 + 20), (size_t)"crypto/cms/cms_env.c");
                v23 = v25[0];
                v24 = *(_DWORD *)(v5 + 24);
                *(_DWORD *)(v7 + 16) = v10;
                *(_DWORD *)(v7 + 20) = v23;
                EVP_PKEY_CTX_free(v24);
                *(_DWORD *)(v5 + 24) = 0;
                return v3;
              }
            }
          }

          ERR_put_error(46, 140, 104, (int)"crypto/cms/cms_env.c", 421);
        }
        else
        {
          ERR_put_error(46, 140, 65, (int)"crypto/cms/cms_env.c", 412);
        }

        goto LABEL_x97A6;
      }
    }

    v10 = nullptr;

LABEL_x97A6:
    EVP_PKEY_CTX_free(*(_DWORD *)(v5 + 24));
    *(_DWORD *)(v5 + 24) = 0;
    CRYPTO_free(v10);
    return 0;
  }

  return cms_RecipientInfo_pwri_crypt(a1);
}
