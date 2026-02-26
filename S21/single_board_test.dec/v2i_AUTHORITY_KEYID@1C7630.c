int __fastcall v2i_AUTHORITY_KEYID(int a1, _DWORD *a2, _DWORD *a3)
{
  signed int v3; // r4
  int v5; // r9
  int v6; // r8
  const char *v7; // r0
  int v8; // r0
  const char *v9; // r11
  int v10; // r5
  const char *v11; // r0
  int v12; // r5
  char *v13; // r6
  bool v14; // r3
  int v15; // r4
  void **v16; // r8
  char **v17; // r5
  _DWORD *v18; // r7
  int v19; // r9
  int issuer_name; // r0
  int *serialNumber; // r0
  int v23; // r0
  bool v24; // zf
  int v25; // r0
  int ext; // r0

  v3 = 0;
  v5 = 0;
  v6 = 0;
  while ( v3 < OPENSSL_sk_num((int)a3) )
  {
    v8 = OPENSSL_sk_value(a3, v3);
    v9 = *(const char **)(v8 + 4);
    v10 = v8;
    if ( !strcmp(v9, "keyid") )
    {
      v7 = *(const char **)(v10 + 8);
      if ( v7 )
      {
        if ( !strcmp(v7, "always") )
        {
          v6 = 2;
        }
        else
        {
          v6 = 1;
        }
      }
      else
      {
        v6 = 1;
      }
    }
    else
    {
      if ( strcmp(v9, "issuer") )
      {
        ERR_put_error(34, 119, 120, (int)"crypto/x509v3/v3_akey.c", 122);
        ERR_add_error_data(2, "name=", *(_DWORD *)(v10 + 4));
        return 0;
      }

      v11 = *(const char **)(v10 + 8);
      if ( v11 )
      {
        if ( !strcmp(v11, "always") )
        {
          v5 = 2;
        }
        else
        {
          v5 = 1;
        }
      }
      else
      {
        v5 = 1;
      }
    }

    ++v3;
  }

  if ( a2 )
  {
    v12 = a2[1];
    if ( v12 )
    {
      v13 = (char *)v6;
      v14 = 1;
      if ( v6 )
      {
        if ( X509_get_ext_by_NID(v12) >= 0 && (ext = X509_get_ext(v12)) != 0 )
        {
          v13 = X509V3_EXT_d2i(ext);
          v14 = v13 == nullptr;
        }
        else
        {
          v14 = 1;
          v13 = nullptr;
        }

        if ( v6 == 2 && v14 )
        {
          ERR_put_error(34, 119, 123, (int)"crypto/x509v3/v3_akey.c", 144);
          return 0;
        }
      }

      if ( v5 )
      {
        v15 = v14;
      }
      else
      {
        v15 = 0;
      }

      if ( v5 == 2 )
      {
        v15 |= 1u;
      }

      if ( !v15 )
      {
        v16 = nullptr;
        v17 = (char **)AUTHORITY_KEYID_new();
        if ( !v17 )
        {
          v15 = 0;
          v18 = nullptr;
          v16 = nullptr;
          v19 = 0;

LABEL_x7708:
          OPENSSL_sk_free(v16);
          GENERAL_NAME_free((int)v18);
          X509_NAME_free(v19);
          ASN1_INTEGER_free(v15);
          ASN1_OCTET_STRING_free((int)v13);
          return 0;
        }

LABEL_x777E:
        v17[1] = (char *)v16;
        v17[2] = (char *)v15;
        *v17 = v13;
        return (int)v17;
      }

      issuer_name = X509_get_issuer_name(v12);
      v19 = X509_NAME_dup(issuer_name);
      serialNumber = (int *)X509_get_serialNumber(v12);
      v23 = ASN1_INTEGER_dup(serialNumber);
      v24 = v23 == 0;
      if ( v23 )
      {
        v24 = v19 == 0;
      }

      v15 = v23;
      if ( v24 )
      {
        v18 = nullptr;
        ERR_put_error(34, 119, 122, (int)"crypto/x509v3/v3_akey.c", 154);
        v16 = nullptr;
        goto LABEL_x7708;
      }

      v17 = (char **)AUTHORITY_KEYID_new();
      if ( !v17 )
      {
        v18 = nullptr;
        v16 = nullptr;
        goto LABEL_x7708;
      }

      v16 = OPENSSL_sk_new_null();
      if ( v16 && (v25 = GENERAL_NAME_new(), (v18 = (_DWORD *)v25) != nullptr) )
      {
        if ( OPENSSL_sk_push((int *)v16, v25) )
        {
          *v18 = 4;
          v18[1] = v19;
          goto LABEL_x777E;
        }
      }
      else
      {
        v18 = nullptr;
      }

      ERR_put_error(34, 119, 65, (int)"crypto/x509v3/v3_akey.c", 166);
      goto LABEL_x7708;
    }

    if ( *a2 == 1 )
    {
      return AUTHORITY_KEYID_new();
    }
  }

  ERR_put_error(34, 119, 121, (int)"crypto/x509v3/v3_akey.c", 132);
  return 0;
}
