int __fastcall pkey_rsa_sign(int a1, int a2, int *a3, const void *a4, int a5)
{
  _DWORD *v6; // r4
  int v9; // r2
  int v11; // r0
  int v12; // r6
  size_t v13; // r7
  int v14; // r0
  int v15; // r3
  void *v16; // r1
  int v17; // r0
  int result; // r0
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  int v22; // r5
  int v23; // r0
  int v24; // r0
  void *v25; // r0
  int v26; // [sp+0h] [bp-1Ch]
  _DWORD v27[2]; // [sp+14h] [bp-8h] BYREF

  v6 = *(_DWORD **)(a1 + 20);
  v9 = *(_DWORD *)(a1 + 8);
  v11 = v6[6];
  v12 = *(_DWORD *)(v9 + 24);
  if ( !v11 )
  {
    v26 = v6[5];
    result = RSA_private_encrypt(a5, (int)a4, a2, v12);
    goto LABEL_xC842;
  }

  v13 = EVP_MD_size(v11);
  if ( v13 != a5 )
  {
    ERR_put_error(4, 142, 143, (int)"crypto/rsa/rsa_pmeth.c", 134);
    return -1;
  }

  v14 = EVP_MD_type(v6[6]);
  v15 = v6[5];
  if ( v14 != 95 )
  {
    if ( v15 == 5 )
    {
      if ( EVP_PKEY_size(*(_DWORD *)(a1 + 8)) < v13 + 1 )
      {
        ERR_put_error(4, 142, 120, (int)"crypto/rsa/rsa_pmeth.c", 150);
        return -1;
      }

      v21 = (void *)v6[10];
      if ( !v21 )
      {
        v25 = (void *)EVP_PKEY_size(*(_DWORD *)(a1 + 8));
        v21 = CRYPTO_malloc(v25);
        v6[10] = v21;
        if ( !v21 )
        {
          ERR_put_error(4, 167, 65, (int)"crypto/rsa/rsa_pmeth.c", 107);
          ERR_put_error(4, 142, 65, (int)"crypto/rsa/rsa_pmeth.c", 154);
          return -1;
        }
      }

      memcpy(v21, a4, v13);
      v22 = v6[10];
      v23 = EVP_MD_type(v6[6]);
      *(_BYTE *)(v22 + v13) = RSA_X931_hash_id(v23);
      result = RSA_private_encrypt(v13 + 1, v6[10], a2, v12);
      goto LABEL_xC842;
    }

    if ( v15 != 1 )
    {
      if ( v15 != 6 )
      {
        return -1;
      }

      v16 = (void *)v6[10];
      if ( !v16 )
      {
        v19 = (void *)EVP_PKEY_size(*(_DWORD *)(a1 + 8));
        v20 = CRYPTO_malloc(v19);
        v6[10] = v20;
        v16 = v20;
        if ( !v20 )
        {
          ERR_put_error(4, 167, 65, (int)"crypto/rsa/rsa_pmeth.c", 107);
          return -1;
        }
      }

      if ( !RSA_padding_add_PKCS1_PSS_mgf1(v12, v16, a4, v6[6], v6[7], v6[8]) )
      {
        return -1;
      }

      v17 = RSA_size(v12);
      result = RSA_private_encrypt(v17, v6[10], a2, v12);
      goto LABEL_xC842;
    }

    v24 = EVP_MD_type(v6[6]);
    result = RSA_sign(v24, a4, v13, a2, v27, v12);
    if ( result <= 0 )
    {
      return result;
    }

    goto LABEL_xC922;
  }

  if ( v15 != 1 )
  {
    return -1;
  }

  result = RSA_sign_ASN1_OCTET_STRING(0, a4, v13, a2, v27, v12);
  if ( result > 0 )
  {
LABEL_xC922:
    result = v27[0];

LABEL_xC842:
    if ( result >= 0 )
    {
      *a3 = result;
      return 1;
    }
  }

  return result;
}
