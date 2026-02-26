int __fastcall CMS_RecipientInfo_encrypt(int a1, int *a2)
{
  int v2; // r4
  int v4; // r6
  int v5; // r8
  void *v6; // r7
  int v7; // r4
  _DWORD **v8; // r7
  int *v9; // r6
  int v10; // r8
  int v11; // r4
  void *v12; // r9
  void *v13; // r0
  int v14; // r1
  void *v15; // r0
  int v16; // r2
  int *v17; // r0
  void *v18[61]; // [sp+Ch] [bp-F4h] BYREF

  v2 = *a2;
  switch ( *a2 )
  {
    case 0:
      v8 = (_DWORD **)a2[1];
      v9 = v8[6];
      v10 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
      if ( v9 )
      {
        v11 = cms_env_asn1_ctrl(a2, 0);
        v12 = (void *)v11;
        if ( !v11 )
        {
          goto LABEL_x8FFFE;
        }
      }
      else
      {
        v17 = EVP_PKEY_CTX_new(v8[5], nullptr);
        v9 = v17;
        if ( !v17 )
        {
          return v2;
        }

        if ( EVP_PKEY_encrypt_init(v17) <= 0 )
        {
          v11 = 0;
          v12 = nullptr;
          goto LABEL_x8FFFE;
        }
      }

      v11 = 0;
      if ( EVP_PKEY_CTX_ctrl((int)v9, -1, 256) <= 0 )
      {
        v12 = nullptr;
        ERR_put_error(46, 141, 110, (int)"crypto/cms/cms_env.c", 326);
      }

      else if ( EVP_PKEY_encrypt(v9, 0, (unsigned int *)v18, *(_DWORD *)(v10 + 16), *(_DWORD *)(v10 + 20)) > 0 )
      {
        v13 = CRYPTO_malloc(v18[0]);
        v12 = v13;
        if ( v13 )
        {
          if ( EVP_PKEY_encrypt(v9, (int)v13, (unsigned int *)v18, *(_DWORD *)(v10 + 16), *(_DWORD *)(v10 + 20)) > 0 )
          {
            v14 = (int)v12;
            v12 = nullptr;
            v11 = 1;
            ASN1_STRING_set0(v8[3], v14, (int)v18[0]);
          }
        }
        else
        {
          ERR_put_error(46, 141, 65, (int)"crypto/cms/cms_env.c", 336);
          v11 = 0;
        }
      }
      else
      {
        v12 = nullptr;
      }

LABEL_x8FFFE:
      EVP_PKEY_CTX_free((int)v9);
      v8[6] = nullptr;
      CRYPTO_free(v12);
      return v11;

    case 1:
      return cms_RecipientInfo_kari_encrypt();

    case 2:
      v4 = a2[1];
      v2 = *(_DWORD *)(v4 + 16);
      v5 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
      if ( !v2 )
      {
        ERR_put_error(46, 136, 130, (int)"crypto/cms/cms_env.c", 644);
        return v2;
      }

      if ( AES_set_encrypt_key(*(unsigned __int8 **)(v4 + 16), 8 * *(_DWORD *)(v4 + 20), (int *)v18) )
      {
        v6 = nullptr;
        ERR_put_error(46, 136, 115, (int)"crypto/cms/cms_env.c", 650);
      }
      else
      {
        v15 = CRYPTO_malloc((void *)(*(_DWORD *)(v5 + 20) + 8));
        v6 = v15;
        if ( v15 )
        {
          v16 = AES_wrap_key((int)v18, 0, (int)v15, *(_DWORD *)(v5 + 16), *(_DWORD *)(v5 + 20));
          if ( v16 > 0 )
          {
            v7 = 1;
            ASN1_STRING_set0(*(_DWORD **)(v4 + 12), (int)v6, v16);
            goto LABEL_x8FF2E;
          }

          ERR_put_error(46, 136, 159, (int)"crypto/cms/cms_env.c", 664);
        }
        else
        {
          ERR_put_error(46, 136, 65, (int)"crypto/cms/cms_env.c", 657);
        }
      }

      v7 = 0;
      CRYPTO_free(v6);

LABEL_x8FF2E:
      OPENSSL_cleanse(v18, 244u);
      return v7;

    case 3:
      return cms_RecipientInfo_pwri_crypt(a1);

    default:
      ERR_put_error(46, 169, 154, (int)"crypto/cms/cms_env.c", 792);
      return 0;
  }
}
