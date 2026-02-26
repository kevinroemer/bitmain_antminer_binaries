int __fastcall pkey_rsa_verify(int a1, int a2, int a3, const void *a4, size_t n)
{
  int v5; // r4
  int v9; // r11
  int v10; // r5
  _BYTE *v11; // r2
  int v13; // r0
  int v14; // r0
  _BYTE *v15; // r2
  char *v16; // r0
  int v17; // r0
  int v18; // [sp+0h] [bp-14h]
  signed int v19; // [sp+Ch] [bp-8h] BYREF

  v5 = *(_DWORD *)(a1 + 20);
  v9 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20);
  if ( !*(_DWORD *)(v5 + 20) )
  {
    v15 = *(_BYTE **)(v5 + 32);
    if ( !v15 )
    {
      v14 = EVP_PKEY_size(*(_DWORD *)(a1 + 8));
      v15 = CRYPTO_malloc(v14, (int)"rsa_pmeth.c", 156);
      *(_DWORD *)(v5 + 32) = v15;
      if ( !v15 )
      {
        return -1;
      }
    }

    v18 = *(_DWORD *)(v5 + 16);
    v13 = RSA_public_decrypt(a3, a2, (int)v15, v9);
    v19 = v13;
    if ( v13 )
    {
      goto LABEL_x65A;
    }

    return 0;
  }

  v10 = *(_DWORD *)(v5 + 16);
  if ( v10 == 1 )
  {
    v16 = (char *)EVP_MD_type(*(_DWORD *)(v5 + 20));
    return RSA_verify(v16, a4, n, a2, a3, v9);
  }

  if ( v10 != 5 )
  {
    if ( v10 == 6 )
    {
      v11 = *(_BYTE **)(v5 + 32);
      if ( v11
        || (v17 = EVP_PKEY_size(*(_DWORD *)(a1 + 8)),
            v11 = CRYPTO_malloc(v17, (int)"rsa_pmeth.c", 156),
            (*(_DWORD *)(v5 + 32) = v11) != 0) )
      {
        if ( RSA_public_decrypt(a3, a2, (int)v11, v9) > 0 )
        {
          return RSA_verify_PKCS1_PSS_mgf1(
                   v9,
                   a4,
                   *(_DWORD *)(v5 + 20),
                   *(_DWORD *)(v5 + 24),
                   *(_DWORD *)(v5 + 32),
                   *(_DWORD *)(v5 + 28)) > 0;
        }

        return 0;
      }
    }

    return -1;
  }

  if ( pkey_rsa_verifyrecover(a1, nullptr, &v19, a2, a3) <= 0 )
  {
    return 0;
  }

  v13 = v19;

LABEL_x65A:
  if ( n != v13 )
  {
    return 0;
  }

  return memcmp(a4, *(const void **)(v5 + 32), n) == 0;
}
