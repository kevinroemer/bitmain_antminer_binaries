int __fastcall X509V3_add1_i2d(int **a1, unsigned int a2, size_t *a3, int a4, char a5)
{
  int v9; // r5
  int ext_by_NID; // r0
  unsigned int v11; // r10
  __int16 v12; // r2
  char ***v14; // r4
  void **v15; // r5
  char ***v16; // r4
  int v17; // r0
  int v18; // r0

  v9 = a5 & 0xF;
  if ( v9 == 1 )
  {
    goto LABEL_x5FA8;
  }

  ext_by_NID = X509v3_get_ext_by_NID(*a1, a2, -1);
  v11 = ext_by_NID;
  if ( ext_by_NID < 0 )
  {
    if ( ((v9 - 3) & 0xFFFFFFFD) == 0 )
    {
      v12 = 102;
      goto LABEL_x5F78;
    }

LABEL_x5FA8:
    v14 = X509V3_EXT_i2d(a2, a4, a3);
    if ( v14 )
    {
      v15 = (void **)*a1;
      if ( !*a1 && (v15 = OPENSSL_sk_new_null()) == nullptr || !OPENSSL_sk_push((int *)v15, (int)v14) )
      {
        if ( v15 != (void **)*a1 )
        {
          OPENSSL_sk_free(v15);
        }

        X509_EXTENSION_free((int)v14);
        return -1;
      }

      *a1 = (int *)v15;
      return 1;
    }

LABEL_x5FFC:
    ERR_put_error(34, 140, 144, (int)"crypto/x509v3/v3_lib.c", 271);
    return 0;
  }

  if ( v9 == 4 )
  {
    return 1;
  }

  if ( (a5 & 0xF) != 0 )
  {
    if ( v9 == 5 )
    {
      v18 = OPENSSL_sk_delete(*a1, ext_by_NID);
      if ( v18 )
      {
        X509_EXTENSION_free(v18);
        return 1;
      }

      return -1;
    }

    v16 = X509V3_EXT_i2d(a2, a4, a3);
    if ( v16 )
    {
      v17 = OPENSSL_sk_value(*a1, v11);
      X509_EXTENSION_free(v17);
      if ( !OPENSSL_sk_set(*a1, v11, (int)v16) )
      {
        return -1;
      }

      return 1;
    }

    goto LABEL_x5FFC;
  }

  v12 = 145;

LABEL_x5F78:
  if ( (a5 & 0x10) == 0 )
  {
    ERR_put_error(34, 140, v12, (int)"crypto/x509v3/v3_lib.c", 303);
  }

  return 0;
}
