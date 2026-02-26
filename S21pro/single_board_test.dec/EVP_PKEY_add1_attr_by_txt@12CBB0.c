bool __fastcall EVP_PKEY_add1_attr_by_txt(int a1)
{
  return X509at_add1_attr_by_txt(a1 + 32) != 0;
}
