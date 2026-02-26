char ***__fastcall v3_generic_extension(char *a1, const char *a2, int a3, int a4, int a5)
{
  char **v9; // r7
  char ***v10; // r5
  int v11; // r4
  _BYTE *v12; // r6
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int *v17; // r0
  int v18; // r5
  size_t *v19; // r0
  int v20; // r4
  char *v21; // r2
  int v22; // [sp+8h] [bp-Ch] BYREF
  _BYTE *v23; // [sp+Ch] [bp-8h] BYREF

  v22 = 0;
  v9 = OBJ_txt2obj(a1, 0);
  if ( !v9 )
  {
    v10 = nullptr;
    ERR_put_error(34, 116, 115, (int)"crypto/x509v3/v3_conf.c", 234);
    v21 = a1;
    v11 = 0;
    v12 = nullptr;
    ERR_add_error_data(2, "name=", v21);
    goto LABEL_xEFCA;
  }

  if ( a4 == 1 )
  {
    v12 = OPENSSL_hexstr2buf(a2, &v22);
  }
  else
  {
    if ( a4 != 2 )
    {
      goto LABEL_xEFA6;
    }

    v23 = nullptr;
    v19 = (size_t *)ASN1_generate_v3(a2, a5);
    v20 = (int)v19;
    if ( !v19 )
    {
      goto LABEL_xEFA6;
    }

    v22 = i2d_ASN1_TYPE(v19, &v23);
    ASN1_TYPE_free(v20);
    v12 = v23;
  }

  if ( !v12 )
  {
LABEL_xEFA6:
    v10 = nullptr;
    v11 = 0;
    v12 = nullptr;
    ERR_put_error(34, 116, 116, (int)"crypto/x509v3/v3_conf.c", 246);
    ERR_add_error_data(2, "value=", a2);
    goto LABEL_xEFCA;
  }

  v17 = (int *)ASN1_OCTET_STRING_new();
  v11 = (int)v17;
  if ( v17 )
  {
    v18 = v22;
    v17[2] = (int)v12;
    *v17 = v18;
    v12 = nullptr;
    v10 = X509_EXTENSION_create_by_OBJ(nullptr, v9, a3, v17);
  }
  else
  {
    v10 = nullptr;
    ERR_put_error(34, 116, 65, (int)"crypto/x509v3/v3_conf.c", 252);
  }

LABEL_xEFCA:
  ASN1_OBJECT_free(v9, v13, v14, v15);
  ASN1_OCTET_STRING_free(v11);
  CRYPTO_free(v12);
  return v10;
}
