bool __fastcall PKCS8_pkey_add1_attr_by_NID(int a1)
{
  return X509at_add1_attr_by_NID(a1 + 12) != 0;
}
