int __fastcall PKCS7_add0_attrib_signing_time(int a1, int a2)
{
  int v3; // r4

  v3 = a2;
  if ( a2 )
  {
    return PKCS7_add_signed_attribute(a1, (char *)52, 23, v3);
  }

  v3 = X509_gmtime_adj(0, 0);
  if ( v3 )
  {
    return PKCS7_add_signed_attribute(a1, (char *)52, 23, v3);
  }

  ERR_put_error(33, 135, 65, (int)"crypto/pkcs7/pk7_attr.c", 100);
  return 0;
}
