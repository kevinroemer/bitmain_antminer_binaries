int __fastcall pkey_rsa_decrypt(int a1, int a2, int *a3, int a4, int a5)
{
  _DWORD *v6; // r6
  int v9; // r0
  int result; // r0
  int v11; // r2
  void *v12; // r0
  void *v13; // r0
  int v14; // [sp+0h] [bp-34h]
  int v15; // [sp+1Ch] [bp-18h]

  v6 = *(_DWORD **)(a1 + 20);
  if ( v6[5] != 4 )
  {
    v14 = v6[5];
    v9 = RSA_private_decrypt(a5, a4, a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));

LABEL_x730:
    *a3 = ~(v9 >> 31) & v9 | (v9 >> 31) & *a3;
    return (((v9 >> 31) & 1) == 0) | (v9 >> 31) & v9;
  }

  v11 = v6[10];
  if ( v11 )
  {
    goto LABEL_x760;
  }

  v15 = a4;
  v12 = (void *)EVP_PKEY_size(*(_DWORD *)(a1 + 8));
  v13 = CRYPTO_malloc(v12);
  a4 = v15;
  v11 = (int)v13;
  v6[10] = v13;
  if ( v13 )
  {
LABEL_x760:
    result = RSA_private_decrypt(a5, a4, v11, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
    if ( result > 0 )
    {
      v9 = RSA_padding_check_PKCS1_OAEP_mgf1(a2, result, v6[10], result, result, v6[11], v6[12], v6[6], v6[7]);
      goto LABEL_x730;
    }
  }
  else
  {
    ERR_put_error(4, 167, 65, (int)"crypto/rsa/rsa_pmeth.c", 107);
    return -1;
  }

  return result;
}
