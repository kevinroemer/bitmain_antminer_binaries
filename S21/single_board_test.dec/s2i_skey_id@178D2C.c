_DWORD *__fastcall s2i_skey_id(int a1, _DWORD *a2, char *s1)
{
  int v6; // r4
  int v7; // r3
  int v8; // r2
  int v9; // r6
  int v10; // r7
  _DWORD *v11; // r0
  int v13; // r2
  int v14; // r3
  int v15; // [sp+Ch] [bp-50h] BYREF
  int v16; // [sp+10h] [bp-4Ch] BYREF
  int v17; // [sp+14h] [bp-48h] BYREF
  _BYTE v18[68]; // [sp+18h] [bp-44h] BYREF

  if ( strcmp(s1, "hash") )
  {
    return s2i_ASN1_OCTET_STRING(a1, (int)a2, s1);
  }

  v6 = ASN1_OCTET_STRING_new();
  if ( !v6 )
  {
    ERR_put_error(34, 115, 65, (int)"crypto/x509v3/v3_skey.c", 69);
    return nullptr;
  }

  if ( !a2 )
  {
    goto LABEL_xDE8;
  }

  if ( *a2 != 1 )
  {
    v7 = a2[3];
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 20);

LABEL_xD60:
      if ( v8 )
      {
        X509_PUBKEY_get0_param(nullptr, &v15, &v16, nullptr, v8);
        v9 = v15;
        v10 = v16;
        v11 = EVP_sha1();
        if ( EVP_Digest(v9, v10, (int)v18, &v17, v11, nullptr) )
        {
          if ( ASN1_OCTET_STRING_set(v6, v18, v17) )
          {
            return (_DWORD *)v6;
          }

          ERR_put_error(34, 115, 65, (int)"crypto/x509v3/v3_skey.c", 97);
        }

LABEL_xDC0:
        ASN1_OCTET_STRING_free(v6);
        return nullptr;
      }

      v13 = 87;

LABEL_xDB4:
      ERR_put_error(34, 115, 114, (int)"crypto/x509v3/v3_skey.c", v13);
      goto LABEL_xDC0;
    }

    v14 = a2[2];
    if ( v14 )
    {
      v8 = *(_DWORD *)(v14 + 44);
      goto LABEL_xD60;
    }

LABEL_xDE8:
    v13 = 77;
    goto LABEL_xDB4;
  }

  return (_DWORD *)v6;
}
