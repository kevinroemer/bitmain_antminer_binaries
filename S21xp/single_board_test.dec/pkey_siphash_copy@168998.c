int __fastcall pkey_siphash_copy(int a1, int a2)
{
  _DWORD *v4; // r0
  int *data; // r7
  size_t *v6; // r5
  int v7; // r4
  int *v8; // r3
  size_t *v9; // r0
  int *v10; // r7
  size_t v11; // r5
  size_t v12; // r4
  size_t v13; // r1
  size_t v14; // r2
  int v16; // r0
  void *v17; // r5

  v4 = CRYPTO_zalloc((void *)80);
  if ( v4 )
  {
    v4[1] = 4;
    EVP_PKEY_CTX_set_data(a1, (int)v4);
    EVP_PKEY_CTX_set0_keygen_info(a1, 0, 0);
    data = (int *)EVP_PKEY_CTX_get_data(a2);
    v6 = (size_t *)EVP_PKEY_CTX_get_data(a1);
    if ( ASN1_STRING_get0_data((int)data) && (v7 = ASN1_STRING_copy(v6, data)) == 0 )
    {
      v16 = EVP_PKEY_CTX_get_data(a1);
      v17 = (void *)v16;
      if ( v16 )
      {
        CRYPTO_clear_free(*(void **)(v16 + 8), *(_DWORD *)v16, (size_t)"crypto/siphash/siphash_pmeth.c");
        CRYPTO_clear_free(v17, 80u, (size_t)"crypto/siphash/siphash_pmeth.c");
        EVP_PKEY_CTX_set_data(a1, 0);
      }
    }
    else
    {
      v8 = data + 4;
      v9 = v6 + 4;
      v10 = data + 20;
      do
      {
        v11 = *v8;
        v8 += 4;
        v12 = *(v8 - 3);
        v9 += 4;
        v13 = *(v8 - 2);
        v14 = *(v8 - 1);
        *(v9 - 4) = v11;
        *(v9 - 3) = v12;
        *(v9 - 2) = v13;
        *(v9 - 1) = v14;
      }
      while ( v8 != v10 );

      return 1;
    }

    return v7;
  }
  else
  {
    ERR_put_error(15, 125, 65, (int)"crypto/siphash/siphash_pmeth.c", 32);
    return 0;
  }
}
