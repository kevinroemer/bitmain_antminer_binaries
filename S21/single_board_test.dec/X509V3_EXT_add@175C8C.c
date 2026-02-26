int __fastcall X509V3_EXT_add(int a1)
{
  int v1; // r1
  int *v2; // r4
  int v4; // r2
  void **v5; // r0

  v1 = a1;
  v2 = (int *)ext_list;
  if ( ext_list )
  {
    goto LABEL_10;
  }

  v5 = OPENSSL_sk_new(ext_cmp);
  v1 = a1;
  v2 = (int *)v5;
  ext_list = (int)v5;
  if ( v5 )
  {
LABEL_10:
    if ( OPENSSL_sk_push(v2, v1) )
    {
      return 1;
    }

    v4 = 33;
  }
  else
  {
    v4 = 29;
  }

  ERR_put_error(34, 104, 65, (int)"crypto/x509v3/v3_lib.c", v4);
  return 0;
}
