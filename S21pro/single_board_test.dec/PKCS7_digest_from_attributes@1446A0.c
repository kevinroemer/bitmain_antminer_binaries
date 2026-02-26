int __fastcall PKCS7_digest_from_attributes(int a1)
{
  int attr; // r0
  int result; // r0

  X509at_get_attr_by_NID(a1);
  attr = X509at_get_attr(a1);
  result = X509_ATTRIBUTE_get0_type(attr, 0);
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
