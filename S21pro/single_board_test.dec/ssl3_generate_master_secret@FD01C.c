int __fastcall ssl3_generate_master_secret(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v8; // r4
  int v9; // r8
  int v10; // r6
  size_t v11; // r0
  int result; // r0
  int v14; // [sp+14h] [bp-48h] BYREF
  _BYTE v15[68]; // [sp+18h] [bp-44h] BYREF

  v8 = EVP_MD_CTX_new(a1);
  if ( v8 )
  {
    v9 = 0;
    v10 = 0;
    while ( EVP_DigestInit_ex(v8, *(_DWORD *)(a1[308] + 148), 0) > 0 )
    {
      v11 = strlen((const char *)*(&salt_25519 + v10));
      if ( EVP_DigestUpdate(v8, *(&salt_25519 + v10), v11) <= 0
        || EVP_DigestUpdate(v8, a3, a4) <= 0
        || EVP_DigestUpdate(v8, a1[31] + 172, 32) <= 0
        || EVP_DigestUpdate(v8, a1[31] + 140, 32) <= 0
        || EVP_DigestFinal_ex(v8, v15, &v14) <= 0
        || EVP_DigestInit_ex(v8, *(_DWORD *)(a1[308] + 144), 0) <= 0
        || EVP_DigestUpdate(v8, a3, a4) <= 0
        || EVP_DigestUpdate(v8, v15, v14) <= 0
        || EVP_DigestFinal_ex(v8, a2, &v14) <= 0 )
      {
        break;
      }

      ++v10;
      a2 += v14;
      v9 += v14;
      if ( v10 == 3 )
      {
        EVP_MD_CTX_free(v8);
        OPENSSL_cleanse((int)v15, 64u);
        result = 1;
        *a5 = v9;
        return result;
      }
    }

    ossl_statem_fatal(a1, 80, 388, 68, (int)"ssl/s3_enc.c", 508);
    EVP_MD_CTX_free(v8);
    OPENSSL_cleanse((int)v15, 64u);
    return 0;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 388, 65, (int)"ssl/s3_enc.c", 489);
    return 0;
  }
}
