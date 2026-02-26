int __fastcall pkcs7_decrypt_rinfo(void **a1, size_t *a2, int a3, int *a4, void *a5)
{
  int *v8; // r0
  int *v9; // r5
  void *v10; // r0
  void *v11; // r7
  bool v12; // zf
  int v14; // r4
  size_t v15; // r3
  void *v16; // [sp+Ch] [bp-4h] BYREF

  v8 = EVP_PKEY_CTX_new(a4, nullptr);
  if ( !v8 )
  {
    return -1;
  }

  v9 = v8;
  if ( EVP_PKEY_decrypt_init(v8) > 0 )
  {
    if ( EVP_PKEY_CTX_ctrl((int)v9, -1, 512) <= 0 )
    {
      v14 = -1;
      ERR_put_error(33, 133, 152, (int)"crypto/pkcs7/pk7_doit.c", 158);
      goto LABEL_x440;
    }

    if ( EVP_PKEY_decrypt(v9, 0, (unsigned int *)&v16, *(_DWORD *)(*(_DWORD *)(a3 + 12) + 8), **(_DWORD **)(a3 + 12)) > 0 )
    {
      v10 = CRYPTO_malloc(v16);
      v11 = v10;
      if ( v10 )
      {
        if ( EVP_PKEY_decrypt(
               v9,
               (int)v10,
               (unsigned int *)&v16,
               *(_DWORD *)(*(_DWORD *)(a3 + 12) + 8),
               **(_DWORD **)(a3 + 12)) <= 0 )
        {
          goto LABEL_x410;
        }

        if ( !v16 )
        {
          goto LABEL_x410;
        }

        v12 = v16 == a5;
        if ( v16 != a5 )
        {
          v12 = a5 == nullptr;
        }

        if ( !v12 )
        {
LABEL_x410:
          ERR_put_error(33, 133, 6, (int)"crypto/pkcs7/pk7_doit.c", 178);
          EVP_PKEY_CTX_free((int)v9);
          CRYPTO_free(v11);
          return 0;
        }

        v14 = 1;
        CRYPTO_clear_free(*a1, *a2, (size_t)"crypto/pkcs7/pk7_doit.c");
        v15 = (size_t)v16;
        *a1 = v11;
        *a2 = v15;
      }
      else
      {
        ERR_put_error(33, 133, 65, (int)"crypto/pkcs7/pk7_doit.c", 169);
        v14 = -1;
      }

      goto LABEL_x440;
    }
  }

  v14 = -1;

LABEL_x440:
  EVP_PKEY_CTX_free((int)v9);
  return v14;
}
