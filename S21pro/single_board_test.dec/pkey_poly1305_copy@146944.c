int __fastcall pkey_poly1305_copy(int a1, int a2)
{
  _DWORD *v4; // r0
  int *data; // r6
  size_t *v6; // r8
  int v7; // r4
  int v9; // r0
  void *v10; // r6

  v4 = CRYPTO_zalloc((void *)256);
  if ( v4 )
  {
    v4[1] = 4;
    EVP_PKEY_CTX_set_data(a1, (int)v4);
    EVP_PKEY_CTX_set0_keygen_info(a1, 0, 0);
    data = (int *)EVP_PKEY_CTX_get_data(a2);
    v6 = (size_t *)EVP_PKEY_CTX_get_data(a1);
    if ( ASN1_STRING_get0_data((int)data) && (v7 = ASN1_STRING_copy(v6, data)) == 0 )
    {
      v9 = EVP_PKEY_CTX_get_data(a1);
      v10 = (void *)v9;
      if ( v9 )
      {
        CRYPTO_clear_free(*(void **)(v9 + 8), *(_DWORD *)v9, (size_t)"crypto/poly1305/poly1305_pmeth.c");
        CRYPTO_clear_free(v10, 256u, (size_t)"crypto/poly1305/poly1305_pmeth.c");
        EVP_PKEY_CTX_set_data(a1, 0);
      }
    }
    else
    {
      v7 = 1;
      memcpy(v6 + 4, data + 4, 240u);
    }

    return v7;
  }
  else
  {
    ERR_put_error(15, 124, 65, (int)"crypto/poly1305/poly1305_pmeth.c", 32);
    return 0;
  }
}
