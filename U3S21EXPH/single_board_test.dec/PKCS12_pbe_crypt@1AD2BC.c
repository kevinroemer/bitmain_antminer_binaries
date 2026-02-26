_BYTE *__fastcall PKCS12_pbe_crypt(
        int *a1,
        const char *a2,
        size_t a3,
        char *a4,
        signed int a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  _BYTE *v12; // r5
  int v13; // r0
  int v14; // r6
  int v15; // r6
  void *v17; // r0
  void *v18; // r0
  int v19; // [sp+8h] [bp-90h] BYREF
  _DWORD v20[35]; // [sp+Ch] [bp-8Ch] BYREF

  EVP_CIPHER_CTX_init(v20);
  v12 = (_BYTE *)EVP_PBE_CipherInit(*a1, a2, a3, a1[1], (int)v20, a8);
  if ( v12 )
  {
    v13 = EVP_CIPHER_CTX_block_size((int)v20);
    v12 = CRYPTO_malloc(v13 + a5, (int)"p12_decr.c", 91);
    if ( v12 )
    {
      if ( EVP_CipherUpdate(v20, v12, &v19, a4, a5) )
      {
        v14 = v19;
        if ( EVP_CipherFinal_ex(v20, &v12[v19], &v19) )
        {
          v15 = v14 + v19;
          if ( a7 )
          {
            *a7 = v15;
          }

          if ( a6 )
          {
            *a6 = v12;
          }
        }
        else
        {
          v18 = v12;
          v12 = nullptr;
          CRYPTO_free(v18);
          ERR_put_error(35, 119, 116, (int)"p12_decr.c", 108);
        }
      }
      else
      {
        v17 = v12;
        v12 = nullptr;
        CRYPTO_free(v17);
        ERR_put_error(35, 119, 6, (int)"p12_decr.c", 99);
      }
    }
    else
    {
      ERR_put_error(35, 119, 65, (int)"p12_decr.c", 92);
    }

    EVP_CIPHER_CTX_cleanup(v20);
  }
  else
  {
    ERR_put_error(35, 119, 115, (int)"p12_decr.c", 87);
  }

  return v12;
}
