int __fastcall PKCS7_add1_attrib_digest(int a1, const char *a2, int a3)
{
  signed int *v6; // r0
  signed int *v7; // r4

  v6 = (signed int *)ASN1_OCTET_STRING_new();
  v7 = v6;
  if ( !v6 )
  {
    return 0;
  }

  if ( !ASN1_STRING_set(v6, a2, a3) || !PKCS7_add_signed_attribute(a1, (char *)51, 4, (int)v7) )
  {
    ASN1_OCTET_STRING_free(v7);
    return 0;
  }

  return 1;
}
