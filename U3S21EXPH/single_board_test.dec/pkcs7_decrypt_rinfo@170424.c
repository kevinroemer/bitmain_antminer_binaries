int __fastcall pkcs7_decrypt_rinfo(unsigned __int8 **a1, size_t *a2, int a3, _DWORD *a4)
{
  int *v7; // r0
  int *v8; // r4
  int v9; // r5
  _BYTE *v10; // r7
  unsigned int v11; // r3
  unsigned int v13[2]; // [sp+Ch] [bp-8h] BYREF

  v7 = EVP_PKEY_CTX_new(a4, nullptr);
  v8 = v7;
  if ( !v7 )
  {
    return -1;
  }

  if ( EVP_PKEY_decrypt_init(v7) <= 0 )
  {
    goto LABEL_x4C0;
  }

  v9 = 0;
  if ( EVP_PKEY_CTX_ctrl((int)v8, -1, 512) <= 0 )
  {
    ERR_put_error(33, 133, 152, (int)"pk7_doit.c", 211);
    v9 = -1;
    goto LABEL_x4C4;
  }

  if ( EVP_PKEY_decrypt(v8, 0, v13, *(_DWORD *)(*(_DWORD *)(a3 + 12) + 8), **(_DWORD **)(a3 + 12)) <= 0 )
  {
LABEL_x4C0:
    v9 = -1;
  }
  else
  {
    v10 = CRYPTO_malloc(v13[0], (int)"pk7_doit.c", 219);
    if ( v10 )
    {
      if ( EVP_PKEY_decrypt(v8, (int)v10, v13, *(_DWORD *)(*(_DWORD *)(a3 + 12) + 8), **(_DWORD **)(a3 + 12)) <= 0 )
      {
        ERR_put_error(33, 133, 6, (int)"pk7_doit.c", 229);
        EVP_PKEY_CTX_free(v8);
        CRYPTO_free(v10);
        return v9;
      }

      if ( *a1 )
      {
        OPENSSL_cleanse(*a1, *a2);
        CRYPTO_free(*a1);
      }

      v11 = v13[0];
      v9 = 1;
      *a1 = v10;
      *a2 = v11;
    }
    else
    {
      ERR_put_error(33, 133, 65, (int)"pk7_doit.c", 222);
      v9 = -1;
    }
  }

LABEL_x4C4:
  EVP_PKEY_CTX_free(v8);
  return v9;
}
