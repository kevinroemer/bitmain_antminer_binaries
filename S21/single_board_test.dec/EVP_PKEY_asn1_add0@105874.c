int __fastcall EVP_PKEY_asn1_add0(_DWORD *a1)
{
  int v2; // r0
  _DWORD s[36]; // [sp+8h] [bp-90h] BYREF

  memset(s, 0, sizeof(s));
  if ( a1[3] )
  {
    if ( (a1[2] & 1) == 0 )
    {
      goto LABEL_x890;
    }

LABEL_x8DE:
    ERR_put_error(6, 188, 7, "crypto/asn1/ameth_lib.c", 155);
    return 0;
  }

  if ( (a1[2] & 1) == 0 )
  {
    goto LABEL_x8DE;
  }

LABEL_x890:
  v2 = app_methods;
  if ( !app_methods )
  {
    v2 = OPENSSL_sk_new(ameth_cmp);
    app_methods = v2;
    if ( !v2 )
    {
      return 0;
    }
  }

  s[0] = *a1;
  if ( OPENSSL_sk_find(v2, s) >= 0 )
  {
    ERR_put_error(6, 188, 179, "crypto/asn1/ameth_lib.c", 168);
    return 0;
  }

  if ( !OPENSSL_sk_push(app_methods, a1) )
  {
    return 0;
  }

  OPENSSL_sk_sort(app_methods);
  return 1;
}
