int __fastcall rsa_priv_decode(int a1, int a2)
{
  int result; // r0
  int v4; // r4
  _DWORD *v5; // r7
  int v6; // r0
  int v7; // r7
  int v8; // r8
  int v9; // r0
  int v10; // [sp+8h] [bp-18h] BYREF
  int v11; // [sp+Ch] [bp-14h] BYREF
  _DWORD *v12; // [sp+10h] [bp-10h] BYREF
  int v13; // [sp+14h] [bp-Ch] BYREF
  int v14; // [sp+18h] [bp-8h] BYREF
  int v15; // [sp+1Ch] [bp-4h] BYREF

  result = PKCS8_pkey_get0(nullptr, &v10, &v11, &v12, a2);
  if ( result )
  {
    v4 = d2i_RSAPrivateKey(0, &v10);
    if ( v4 )
    {
      v5 = v12;
      X509_ALGOR_get0(&v13, &v15, &v14, v12);
      if ( OBJ_obj2nid(v13) != (char *)912 || v15 == -1 )
      {
        goto LABEL_x4F6;
      }

      if ( v15 != 16 )
      {
        ERR_put_error(4, 164, 149, (int)"crypto/rsa/rsa_ameth.c", 66);

LABEL_x526:
        RSA_free(v4);
        return 0;
      }

      v6 = ASN1_TYPE_unpack_sequence((int)&RSA_PSS_PARAMS_it, (_DWORD *)v5[1]);
      v7 = v6;
      if ( v6 )
      {
        v8 = *(_DWORD *)(v6 + 4);
        if ( !v8 )
        {
LABEL_x56C:
          *(_DWORD *)(v4 + 52) = v7;

LABEL_x4F6:
          EVP_PKEY_assign((_DWORD *)a1, **(_DWORD **)(a1 + 12), v4);
          return 1;
        }

        if ( OBJ_obj2nid(*(_DWORD *)v8) == (char *)911 )
        {
          v9 = ASN1_TYPE_unpack_sequence((int)X509_ALGOR_it, *(_DWORD **)(v8 + 4));
          *(_DWORD *)(v7 + 16) = v9;
          if ( v9 )
          {
            goto LABEL_x56C;
          }
        }
        else
        {
          *(_DWORD *)(v7 + 16) = 0;
        }

        RSA_PSS_PARAMS_free(v7);
      }

      *(_DWORD *)(v4 + 52) = 0;
      goto LABEL_x526;
    }

    ERR_put_error(4, 150, 4, (int)"crypto/rsa/rsa_ameth.c", 192);
    return 0;
  }

  return result;
}
