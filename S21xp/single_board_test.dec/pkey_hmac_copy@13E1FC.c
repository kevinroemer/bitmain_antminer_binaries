int __fastcall pkey_hmac_copy(int a1, int a2)
{
  int v4; // r0
  int v5; // r4
  int v6; // r0
  _DWORD *data; // r4
  _DWORD *v8; // r6
  int v9; // r1
  int v10; // r0
  int v11; // r1
  int v12; // r0
  int v13; // r4

  v4 = CRYPTO_zalloc(24, "crypto/hmac/hm_pmeth.c", 31);
  if ( v4 )
  {
    v5 = v4;
    *(_DWORD *)(v4 + 8) = 4;
    v6 = HMAC_CTX_new();
    *(_DWORD *)(v5 + 20) = v6;
    if ( v6 )
    {
      *(_DWORD *)(a1 + 20) = v5;
      *(_DWORD *)(a1 + 36) = 0;
      data = (_DWORD *)EVP_PKEY_CTX_get_data(a2);
      v8 = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
      v9 = data[5];
      v10 = v8[5];
      *v8 = *data;
      if ( HMAC_CTX_copy(v10, v9) )
      {
        v11 = data[3];
        if ( !v11 || ASN1_OCTET_STRING_set(v8 + 1, v11, data[1]) )
        {
          return 1;
        }
      }

      v12 = EVP_PKEY_CTX_get_data(a1);
      v13 = v12;
      if ( v12 )
      {
        HMAC_CTX_free(*(_DWORD *)(v12 + 20));
        CRYPTO_clear_free(*(_DWORD *)(v13 + 12), *(_DWORD *)(v13 + 4), (size_t)"crypto/hmac/hm_pmeth.c");
        CRYPTO_free(v13, "crypto/hmac/hm_pmeth.c", 81);
        EVP_PKEY_CTX_set_data(a1, 0);
        return 0;
      }
    }
    else
    {
      CRYPTO_free(v5, "crypto/hmac/hm_pmeth.c", 38);
    }

    return 0;
  }
  else
  {
    ERR_put_error(15, 123, 65, (int)"crypto/hmac/hm_pmeth.c", 32);
    return 0;
  }
}
