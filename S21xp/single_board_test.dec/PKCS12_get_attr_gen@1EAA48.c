int __fastcall PKCS12_get_attr_gen(_DWORD *a1, unsigned int a2)
{
  unsigned int attr_by_NID; // r0
  int attr; // r0

  attr_by_NID = X509at_get_attr_by_NID(a1, a2, -1);
  attr = X509at_get_attr(a1, attr_by_NID);
  return X509_ATTRIBUTE_get0_type(attr, 0);
}
