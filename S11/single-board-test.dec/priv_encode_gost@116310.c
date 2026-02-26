_DWORD *__fastcall priv_encode_gost(int *a1, _DWORD *a2)
{
  int *v4; // r6
  _DWORD *v5; // r0
  char **v6; // r7
  _DWORD *result; // r0
  int v8; // r5
  _DWORD *v9; // r0
  int *v10; // r0
  int *v11; // r6
  int v12; // r4
  int v13; // r0
  int v14; // [sp+14h] [bp-4h] BYREF

  v4 = nullptr;
  v5 = EVP_PKEY_base_id(a2);
  v6 = OBJ_nid2obj((unsigned int)v5);
  result = encode_gost_algor_params(a2);
  v8 = (int)result;
  v14 = 0;
  if ( result )
  {
    v9 = EVP_PKEY_base_id(a2);
    if ( v9 == (_DWORD *)811 )
    {
      v13 = EVP_PKEY_get0((int)a2);
      v4 = (int *)v13;
      if ( v13 )
      {
        v10 = (int *)EC_KEY_get0_private_key(v13);
        goto LABEL_x34A;
      }
    }

    else if ( v9 == (_DWORD *)812 )
    {
      v10 = (int *)EVP_PKEY_get0((int)a2);
      if ( v10 )
      {
        v10 = (int *)v10[7];
      }

      goto LABEL_x34A;
    }

    v10 = v4;

LABEL_x34A:
    v11 = BN_to_ASN1_INTEGER(v10, nullptr);
    v12 = i2d_ASN1_INTEGER(v11, (void **)&v14);
    ASN1_INTEGER_free(v11);
    return (_DWORD *)PKCS8_pkey_set0(a1, (int)v6, 0, 16, v8, v14, v12);
  }

  return result;
}
