bool __fastcall EVP_PKEY_add1_attr_by_txt(int a1, char *a2, int a3, int a4, int a5)
{
  return X509at_add1_attr_by_txt(a1 + 28, a2, a3, a4, a5) != 0;
}
