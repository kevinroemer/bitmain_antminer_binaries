bool __fastcall EVP_PKEY_add1_attr_by_NID(int a1)
{
  return X509at_add1_attr_by_NID(a1 + 28) != 0;
}
