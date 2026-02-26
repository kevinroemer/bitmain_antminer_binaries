int __fastcall pkey_rsa_verifyrecover(int a1, void *a2, int *a3, int a4, int a5)
{
  _DWORD *v6; // r5
  int v10; // r0
  int v11; // r3
  int result; // r0
  int v13; // r0
  int v14; // r2
  int v15; // r0
  size_t v16; // r4
  int v17; // r8
  int v18; // r0
  void *v19; // r0
  void *v20; // r0
  int v21; // [sp+0h] [bp-1Ch]
  int v22; // [sp+14h] [bp-8h] BYREF

  v6 = *(_DWORD **)(a1 + 20);
  v10 = v6[6];
  if ( !v10 )
  {
    v21 = v6[5];
    result = RSA_public_decrypt(a5, a4, (int)a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));

LABEL_xBB4:
    if ( result < 0 )
    {
      return result;
    }

    goto LABEL_xBB8;
  }

  v11 = v6[5];
  if ( v11 != 5 )
  {
    if ( v11 != 1 )
    {
      return -1;
    }

    v13 = EVP_MD_type(v10);
    if ( int_rsa_verify(v13, 0, 0, a2, &v22, a4, a5, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24)) > 0 )
    {
      result = v22;
      goto LABEL_xBB4;
    }

    return 0;
  }

  v14 = v6[10];
  if ( !v14 )
  {
    v19 = (void *)EVP_PKEY_size(*(_DWORD *)(a1 + 8));
    v20 = CRYPTO_malloc(v19);
    v6[10] = v20;
    v14 = (int)v20;
    if ( !v20 )
    {
      ERR_put_error(4, 167, 65, (int)"crypto/rsa/rsa_pmeth.c", 107);
      return -1;
    }
  }

  v15 = RSA_public_decrypt(a5, a4, v14, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
  if ( v15 <= 0 )
  {
    return 0;
  }

  v16 = v15 - 1;
  v17 = *(unsigned __int8 *)(v6[10] + v15 - 1);
  v18 = EVP_MD_type(v6[6]);
  if ( v17 != RSA_X931_hash_id(v18) )
  {
    ERR_put_error(4, 141, 100, (int)"crypto/rsa/rsa_pmeth.c", 210);
    return 0;
  }

  if ( v16 != EVP_MD_size(v6[6]) )
  {
    ERR_put_error(4, 141, 143, (int)"crypto/rsa/rsa_pmeth.c", 215);
    return 0;
  }

  if ( a2 )
  {
    memcpy(a2, (const void *)v6[10], v16);
  }

  result = v16;

LABEL_xBB8:
  *a3 = result;
  return 1;
}
