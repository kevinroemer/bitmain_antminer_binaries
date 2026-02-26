int __fastcall pkey_rsa_verify(int a1, int a2, int a3, const void *a4, size_t n)
{
  _DWORD *v6; // r4
  int v9; // r1
  int v11; // r0
  int v12; // r6
  int v13; // r3
  int v15; // r2
  int v16; // r0
  int v17; // r0
  int v18; // r2
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  void *v22; // r0
  int v23; // [sp+0h] [bp-14h]
  int v24; // [sp+Ch] [bp-8h] BYREF

  v6 = *(_DWORD **)(a1 + 20);
  v9 = *(_DWORD *)(a1 + 8);
  v11 = v6[6];
  v12 = *(_DWORD *)(v9 + 24);
  if ( !v11 )
  {
    v18 = v6[10];
    if ( !v18 )
    {
      v21 = (void *)EVP_PKEY_size(v9);
      v22 = CRYPTO_malloc(v21);
      v6[10] = v22;
      if ( !v22 )
      {
LABEL_x2FDA:
        ERR_put_error(4, 167, 65, (int)"crypto/rsa/rsa_pmeth.c", 107);
        return -1;
      }

      v18 = (int)v22;
    }

    v23 = v6[5];
    v16 = RSA_public_decrypt(a3, a2, v18, v12);
    v24 = v16;
    if ( !v16 )
    {
      return 0;
    }

LABEL_x2F6E:
    if ( n == v16 )
    {
      return memcmp(a4, (const void *)v6[10], n) == 0;
    }

    return 0;
  }

  if ( v6[5] == 1 )
  {
    v17 = EVP_MD_type(v11);
    return RSA_verify(v17, a4, n, a2, a3, v12);
  }

  if ( n == EVP_MD_size(v11) )
  {
    v13 = v6[5];
    if ( v13 != 5 )
    {
      if ( v13 != 6 )
      {
        return -1;
      }

      v15 = v6[10];
      if ( !v15 )
      {
        v19 = (void *)EVP_PKEY_size(*(_DWORD *)(a1 + 8));
        v20 = CRYPTO_malloc(v19);
        v6[10] = v20;
        v15 = (int)v20;
        if ( !v20 )
        {
          goto LABEL_x2FDA;
        }
      }

      if ( RSA_public_decrypt(a3, a2, v15, v12) > 0 )
      {
        return RSA_verify_PKCS1_PSS_mgf1(v12, a4, v6[6], v6[7], v6[10], v6[8]) > 0;
      }

      return 0;
    }

    if ( pkey_rsa_verifyrecover(a1, nullptr, &v24, a2, a3) <= 0 )
    {
      return 0;
    }

    v16 = v24;
    goto LABEL_x2F6E;
  }

  ERR_put_error(4, 149, 143, (int)"crypto/rsa/rsa_pmeth.c", 254);
  return -1;
}
