_DWORD *__fastcall SRP_Calc_x(_DWORD *a1, const char *a2, const char *a3)
{
  bool v3; // zf
  int v4; // r4
  int *v8; // r6
  int v9; // r0
  int v10; // r0
  void *v11; // r9
  _DWORD *v12; // r0
  _DWORD *v13; // r4
  size_t v15; // r0
  size_t v16; // r0
  _DWORD *v17; // r0
  int v18; // r0
  int v19; // r2
  _BYTE v20[24]; // [sp+4h] [bp-18h] BYREF

  v3 = a3 == nullptr;
  if ( a3 )
  {
    v3 = a2 == nullptr;
  }

  v4 = v3;
  if ( !a1 )
  {
    v4 |= 1u;
  }

  if ( v4 )
  {
    return nullptr;
  }

  v8 = (int *)EVP_MD_CTX_new();
  if ( !v8 )
  {
    return nullptr;
  }

  v9 = BN_num_bits(a1);
  if ( v9 + 7 >= 0 )
  {
    v10 = v9 + 7;
  }
  else
  {
    v10 = v9 + 14;
  }

  v11 = CRYPTO_malloc((void *)(v10 >> 3));
  if ( !v11 )
  {
    goto LABEL_x27E6;
  }

  v12 = EVP_sha1();
  if ( !EVP_DigestInit_ex(v8, v12, nullptr) )
  {
    goto LABEL_x27E6;
  }

  v15 = strlen(a2);
  if ( !EVP_DigestUpdate((int)v8, (int)a2, v15) )
  {
    goto LABEL_x27E6;
  }

  if ( !EVP_DigestUpdate((int)v8, (int)&word_20F074, 1) )
  {
    goto LABEL_x27E6;
  }

  v16 = strlen(a3);
  if ( !EVP_DigestUpdate((int)v8, (int)a3, v16) )
  {
    goto LABEL_x27E6;
  }

  if ( !EVP_DigestFinal_ex(v8, (int)v20, nullptr) )
  {
    goto LABEL_x27E6;
  }

  v17 = EVP_sha1();
  if ( !EVP_DigestInit_ex(v8, v17, nullptr) )
  {
    goto LABEL_x27E6;
  }

  if ( BN_bn2bin(a1, (int)v11) < 0 )
  {
    goto LABEL_x27E6;
  }

  v18 = BN_num_bits(a1);
  v19 = v18 + 7;
  if ( v18 + 7 < 0 )
  {
    v19 = v18 + 14;
  }

  if ( EVP_DigestUpdate((int)v8, (int)v11, v19 >> 3)
    && EVP_DigestUpdate((int)v8, (int)v20, 20)
    && EVP_DigestFinal_ex(v8, (int)v20, nullptr) )
  {
    v13 = BN_bin2bn(v20, 20, nullptr);
  }
  else
  {
LABEL_x27E6:
    v13 = nullptr;
  }

  CRYPTO_free(v11);
  EVP_MD_CTX_free(v8);
  return v13;
}
