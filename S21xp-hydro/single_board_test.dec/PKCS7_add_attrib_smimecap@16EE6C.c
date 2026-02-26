int __fastcall PKCS7_add_attrib_smimecap(int a1, signed int *a2)
{
  void **v4; // r0
  int v5; // r4

  v4 = (void **)ASN1_STRING_new();
  v5 = (int)v4;
  if ( v4 )
  {
    *v4 = (void *)ASN1_item_i2d(a2, v4 + 2, X509_ALGORS_it);
    return PKCS7_add_signed_attribute(a1, (char *)167, 16, v5);
  }
  else
  {
    ERR_put_error(33, 118, 65, (int)"pk7_attr.c", 75);
    return 0;
  }
}
