void **__fastcall X509at_add1_attr(void ***a1, int a2)
{
  void **v3; // r4
  int v4; // r0
  int v5; // r6
  void **result; // r0
  void **v7; // r0
  int v8; // [sp+Ch] [bp-4h]

  if ( !a1 )
  {
    v3 = nullptr;
    v5 = 0;
    ERR_put_error(11, 135, 67, (int)"crypto/x509/x509_att.c", 80);
    goto LABEL_x5FF8;
  }

  v3 = *a1;
  if ( !*a1 )
  {
    v8 = a2;
    v7 = OPENSSL_sk_new_null();
    a2 = v8;
    v3 = v7;
    if ( !v7 )
    {
      v5 = 0;
      goto LABEL_x5FE6;
    }
  }

  v4 = X509_ATTRIBUTE_dup(a2, a2);
  v5 = v4;
  if ( !v4 )
  {
LABEL_x5FF8:
    X509_ATTRIBUTE_free(v5);
    OPENSSL_sk_free(v3);
    return nullptr;
  }

  if ( !OPENSSL_sk_push((int *)v3, v4) )
  {
LABEL_x5FE6:
    ERR_put_error(11, 135, 65, (int)"crypto/x509/x509_att.c", 98);
    goto LABEL_x5FF8;
  }

  result = v3;
  if ( !*a1 )
  {
    result = v3;
    *a1 = v3;
  }

  return result;
}
