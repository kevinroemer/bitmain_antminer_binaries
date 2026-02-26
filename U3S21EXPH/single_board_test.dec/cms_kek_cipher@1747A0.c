int __fastcall cms_kek_cipher(_DWORD *a1, int *a2, char *a3, signed int a4, int a5, int a6)
{
  char *v10; // r6
  int v11; // r5
  _BYTE *v13; // r11
  int v14; // r3
  size_t v15; // [sp+8h] [bp-4Ch] BYREF
  int v16; // [sp+Ch] [bp-48h] BYREF
  unsigned __int8 v17[68]; // [sp+10h] [bp-44h] BYREF

  v10 = (char *)(a5 + 24);
  v15 = EVP_CIPHER_CTX_key_length(a5 + 24);
  if ( v15 <= 64 )
  {
    if ( EVP_PKEY_derive(*(int **)(a5 + 20), (int)v17, &v15) > 0
      && EVP_CipherInit_ex(v10, nullptr, nullptr, (int)v17, nullptr, a6)
      && EVP_CipherUpdate(v10, nullptr, &v16, a3, a4)
      && (v13 = CRYPTO_malloc(v16, (int)"cms_kari.c", 261)) != nullptr )
    {
      v11 = EVP_CipherUpdate(v10, v13, &v16, a3, a4);
      if ( !v11 )
      {
        OPENSSL_cleanse(v17, v15);
        CRYPTO_free(v13);
        goto LABEL_x47FA;
      }

      v14 = v16;
      v11 = 1;
      *a1 = v13;
      *a2 = v14;
    }
    else
    {
      v11 = 0;
    }

    OPENSSL_cleanse(v17, v15);

LABEL_x47FA:
    EVP_CIPHER_CTX_cleanup(v10);
    EVP_PKEY_CTX_free(*(_DWORD **)(a5 + 20));
    *(_DWORD *)(a5 + 20) = 0;
    return v11;
  }

  return 0;
}
