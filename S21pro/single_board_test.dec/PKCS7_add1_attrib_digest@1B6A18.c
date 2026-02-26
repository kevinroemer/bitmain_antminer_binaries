int __fastcall PKCS7_add1_attrib_digest(int a1, char *a2, int a3)
{
  size_t *v6; // r0
  int v7; // r4

  v6 = (size_t *)ASN1_OCTET_STRING_new();
  v7 = (int)v6;
  if ( !v6 )
  {
    return 0;
  }

  if ( !ASN1_STRING_set(v6, a2, a3) || !PKCS7_add_signed_attribute(a1, (char *)51, 4, v7) )
  {
    ASN1_OCTET_STRING_free(v7);
    return 0;
  }

  return 1;
}
