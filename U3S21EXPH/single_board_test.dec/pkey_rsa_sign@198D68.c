int __fastcall pkey_rsa_sign(int a1, int a2, int *a3, void *a4, int a5)
{
  _DWORD *v6; // r4
  int v9; // r2
  int v11; // r0
  int v12; // r6
  int v13; // r10
  int v14; // r0
  int v15; // r3
  _BYTE *v16; // r1
  int v17; // r0
  int result; // r0
  _BYTE *v19; // r0
  int v20; // r5
  int v21; // r0
  unsigned int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // [sp+0h] [bp-14h]
  int v26; // [sp+Ch] [bp-8h] BYREF

  v6 = *(_DWORD **)(a1 + 20);
  v9 = *(_DWORD *)(a1 + 8);
  v11 = v6[5];
  v12 = *(_DWORD *)(v9 + 20);
  if ( v11 )
  {
    v13 = EVP_MD_size(v11);
    if ( v13 != a5 )
    {
      ERR_put_error(4, 142, 143, (int)"rsa_pmeth.c", 228);
      return -1;
    }

    v14 = EVP_MD_type(v6[5]);
    v15 = v6[4];
    if ( v14 == 95 )
    {
      if ( v15 != 1 )
      {
        return -1;
      }

      result = RSA_sign_ASN1_OCTET_STRING(95, a4);
      if ( result <= 0 )
      {
        return result;
      }
    }
    else
    {
      if ( v15 == 5 )
      {
        if ( EVP_PKEY_size(*(_DWORD *)(a1 + 8)) >= (unsigned int)(v13 + 1) )
        {
          v19 = (_BYTE *)v6[8];
          if ( !v19 )
          {
            v24 = EVP_PKEY_size(*(_DWORD *)(a1 + 8));
            v19 = CRYPTO_malloc(v24, (int)"rsa_pmeth.c", 156);
            v6[8] = v19;
            if ( !v19 )
            {
              ERR_put_error(4, 142, 65, (int)"rsa_pmeth.c", 262);
              return -1;
            }
          }

          sub_4B2D8(v19, a4, v13);
          v20 = v6[8];
          v21 = EVP_MD_type(v6[5]);
          *(_BYTE *)(v20 + v13) = RSA_X931_hash_id(v21);
          result = RSA_private_encrypt(v13 + 1, v6[8], a2, v12);
          goto LABEL_xDD4;
        }

        ERR_put_error(4, 142, 120, (int)"rsa_pmeth.c", 258);
        return -1;
      }

      if ( v15 != 1 )
      {
        if ( v15 == 6 )
        {
          v16 = (_BYTE *)v6[8];
          if ( v16
            || (v23 = EVP_PKEY_size(*(_DWORD *)(a1 + 8)),
                v16 = CRYPTO_malloc(v23, (int)"rsa_pmeth.c", 156),
                (v6[8] = v16) != 0) )
          {
            if ( RSA_padding_add_PKCS1_PSS_mgf1(v12, v16, a4, v6[5], v6[6], v6[7]) )
            {
              v17 = RSA_size(v12);
              result = RSA_private_encrypt(v17, v6[8], a2, v12);
              goto LABEL_xDD4;
            }
          }
        }

        return -1;
      }

      v22 = EVP_MD_type(v6[5]);
      result = RSA_sign(v22, (unsigned __int8 *)a4, v13, a2, &v26, v12);
      if ( result <= 0 )
      {
        return result;
      }
    }

    result = v26;
  }
  else
  {
    v25 = v6[4];
    result = RSA_private_encrypt(a5, (int)a4, a2, v12);
  }

LABEL_xDD4:
  if ( result >= 0 )
  {
    *a3 = result;
    return 1;
  }

  return result;
}
