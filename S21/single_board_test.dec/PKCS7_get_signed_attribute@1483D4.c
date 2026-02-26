int __fastcall PKCS7_get_signed_attribute(int a1)
{
  int v1; // r4
  int attr; // r0

  v1 = *(_DWORD *)(a1 + 12);
  X509at_get_attr_by_NID(v1);
  attr = X509at_get_attr(v1);
  return X509_ATTRIBUTE_get0_type(attr, 0);
}
