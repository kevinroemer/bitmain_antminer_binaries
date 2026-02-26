int __fastcall cms_RecipientInfo_kari_encrypt(int a1, _DWORD *a2)
{
  int v2; // r5
  int v5; // r4
  _DWORD *v6; // r11
  int *v7; // r8
  _DWORD *v8; // r10
  int v9; // r9
  int v10; // r0
  _DWORD *v11; // r1
  _DWORD *v12; // r8
  signed int v13; // r8
  int v14; // r5
  char *v15; // r7
  int v16; // r0
  void *v17; // r1
  int v18; // r7
  int v19; // [sp+Ch] [bp-68h]
  void *v20; // [sp+Ch] [bp-68h]
  signed int v21; // [sp+10h] [bp-64h]
  size_t n; // [sp+28h] [bp-4Ch] BYREF
  void *v23; // [sp+2Ch] [bp-48h] BYREF
  _BYTE v24[68]; // [sp+30h] [bp-44h] BYREF

  if ( *a2 != 1 )
  {
    v2 = 0;
    ERR_put_error(46, 178, 181, (int)"crypto/cms/cms_kari.c", 376);
    return v2;
  }

  v5 = a2[1];
  v6 = *(_DWORD **)(*(_DWORD *)(a1 + 4) + 12);
  v7 = *(int **)(v5 + 24);
  v8 = *(_DWORD **)(v5 + 16);
  v9 = v6[3];
  v19 = EVP_CIPHER_key_length(v9);
  if ( EVP_CIPHER_CTX_cipher((int)v7) )
  {
    v10 = EVP_CIPHER_CTX_cipher((int)v7);
    if ( (int *)((unsigned int)&loc_F0006 & EVP_CIPHER_flags(v10)) != (int *)((char *)&dword_10000 + 2) )
    {
      return 0;
    }
  }
  else
  {
    if ( EVP_CIPHER_type(v9) == 44 )
    {
      v11 = EVP_des_ede3_wrap();
    }

    else if ( v19 <= 16 )
    {
      v11 = EVP_aes_128_wrap();
    }

    else if ( v19 > 24 )
    {
      v11 = EVP_aes_256_wrap();
    }
    else
    {
      v11 = EVP_aes_192_wrap();
    }

    if ( !EVP_EncryptInit_ex(v7, v11, nullptr, 0, nullptr) )
    {
      return 0;
    }
  }

  v12 = *(_DWORD **)(v5 + 4);
  if ( *v12 != -1 || (*v12 = 2, v16 = ASN1_item_new(CMS_OriginatorPublicKey_it), (v12[1] = v16) != 0) )
  {
    if ( cms_env_asn1_ctrl(a2, 0) )
    {
      v13 = 0;
      while ( 1 )
      {
        if ( v13 >= OPENSSL_sk_num((int)v8) )
        {
          return 1;
        }

        v14 = OPENSSL_sk_value(v8, v13);
        if ( EVP_PKEY_derive_set_peer(*(_DWORD **)(v5 + 20), *(_DWORD **)(v14 + 8)) <= 0 )
        {
          return 0;
        }

        v15 = (char *)v6[4];
        v21 = v6[5];
        n = EVP_CIPHER_CTX_key_length(*(_DWORD *)(v5 + 24));
        if ( n > 64 )
        {
          return 0;
        }

        if ( EVP_PKEY_derive(*(int **)(v5 + 20), (int)v24, &n) <= 0 )
        {
          break;
        }

        if ( !EVP_CipherInit_ex(*(int **)(v5 + 24), nullptr, nullptr, (int)v24, nullptr, 1) )
        {
          break;
        }

        if ( !EVP_CipherUpdate(*(_DWORD **)(v5 + 24), 0, (int *)&v23, v15, v21) )
        {
          break;
        }

        v17 = CRYPTO_malloc(v23);
        v20 = v17;
        if ( !v17 )
        {
          break;
        }

        ++v13;
        if ( !EVP_CipherUpdate(*(_DWORD **)(v5 + 24), (int)v17, (int *)&v23, v15, v21) )
        {
          goto LABEL_xA780;
        }

        v18 = (int)v23;
        OPENSSL_cleanse(v24, n);
        EVP_CIPHER_CTX_reset(*(int **)(v5 + 24));
        EVP_PKEY_CTX_free(*(_DWORD *)(v5 + 20));
        *(_DWORD *)(v5 + 20) = 0;
        ASN1_STRING_set0(*(_DWORD **)(v14 + 4), (int)v20, v18);
      }

      v20 = nullptr;

LABEL_xA780:
      v2 = 0;
      OPENSSL_cleanse(v24, n);
      CRYPTO_free(v20);
      EVP_CIPHER_CTX_reset(*(int **)(v5 + 24));
      EVP_PKEY_CTX_free(*(_DWORD *)(v5 + 20));
      *(_DWORD *)(v5 + 20) = 0;
      return v2;
    }
  }

  return 0;
}
