int __fastcall EVP_PKEY_meth_add0(int a1)
{
  int v1; // r1
  int v2; // r4
  int v4; // r2
  int v5; // r0

  v1 = a1;
  v2 = app_pkey_methods;
  if ( app_pkey_methods )
  {
    goto LABEL_10;
  }

  v5 = OPENSSL_sk_new(pmeth_cmp);
  v1 = a1;
  v2 = v5;
  app_pkey_methods = v5;
  if ( v5 )
  {
LABEL_10:
    if ( OPENSSL_sk_push(v2, v1) )
    {
      OPENSSL_sk_sort(app_pkey_methods);
      return 1;
    }

    v4 = 309;
  }
  else
  {
    v4 = 304;
  }

  ERR_put_error(6, 194, 65, (int)"crypto/evp/pmeth_lib.c", v4);
  return 0;
}
