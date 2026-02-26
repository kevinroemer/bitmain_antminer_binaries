int __fastcall CMS_RecipientInfo_kari_decrypt(int a1, _DWORD *a2, int a3)
{
  signed int *v3; // r3
  signed int v6; // r6
  char *v7; // r7
  int v8; // r0
  int v9; // r6
  int v11; // r4
  void *v12; // r10
  void *v13; // r7
  int v14; // r4
  size_t n; // [sp+10h] [bp-4Ch] BYREF
  void *v16; // [sp+14h] [bp-48h] BYREF
  _BYTE v17[68]; // [sp+18h] [bp-44h] BYREF

  v3 = *(signed int **)(a3 + 4);
  v6 = *v3;
  v7 = (char *)v3[2];
  v8 = cms_env_asn1_ctrl(a2, 1);
  if ( v8 )
  {
    v11 = a2[1];
    n = EVP_CIPHER_CTX_key_length(*(_DWORD *)(v11 + 24));
    if ( n > 64 )
    {
      v9 = 0;
      goto LABEL_x420;
    }

    if ( EVP_PKEY_derive(*(int **)(v11 + 20), (int)v17, &n) > 0
      && EVP_CipherInit_ex(*(int **)(v11 + 24), nullptr, nullptr, (int)v17, nullptr, 0)
      && EVP_CipherUpdate(*(_DWORD **)(v11 + 24), 0, (int *)&v16, v7, v6)
      && (v12 = CRYPTO_malloc(v16)) != nullptr )
    {
      if ( EVP_CipherUpdate(*(_DWORD **)(v11 + 24), (int)v12, (int *)&v16, v7, v6) )
      {
        v13 = v16;
        v9 = 1;
        OPENSSL_cleanse(v17, n);
        EVP_CIPHER_CTX_reset(*(int **)(v11 + 24));
        EVP_PKEY_CTX_free(*(_DWORD *)(v11 + 20));
        *(_DWORD *)(v11 + 20) = 0;
        v14 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
        CRYPTO_clear_free(*(void **)(v14 + 16), *(_DWORD *)(v14 + 20), (size_t)"crypto/cms/cms_kari.c");
        *(_DWORD *)(v14 + 20) = v13;
        *(_DWORD *)(v14 + 16) = v12;
        goto LABEL_x420;
      }
    }
    else
    {
      v12 = nullptr;
    }

    OPENSSL_cleanse(v17, n);
    CRYPTO_free(v12);
    EVP_CIPHER_CTX_reset(*(int **)(v11 + 24));
    EVP_PKEY_CTX_free(*(_DWORD *)(v11 + 20));
    v8 = 0;
    *(_DWORD *)(v11 + 20) = 0;
  }

  v9 = v8;

LABEL_x420:
  CRYPTO_free(nullptr);
  return v9;
}
