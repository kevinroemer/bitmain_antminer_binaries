int __fastcall PKCS7_add_attrib_smimecap(int a1, size_t *a2)
{
  int v4; // r0
  int v5; // r4

  v4 = ASN1_STRING_new();
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)v4 = ASN1_item_i2d(a2, (_BYTE **)(v4 + 8), X509_ALGORS_it);
    return PKCS7_add_signed_attribute(a1, (char *)167, 16, v5);
  }
  else
  {
    ERR_put_error(33, 118, 65, (int)"crypto/pkcs7/pk7_attr.c", 26);
    return 0;
  }
}
