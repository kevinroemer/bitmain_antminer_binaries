bool __fastcall CMS_signed_add1_attr_by_NID(int a1, unsigned int a2, int a3, char *a4, int a5)
{
  return X509at_add1_attr_by_NID((int **)(a1 + 12), a2, a3, a4, a5) != nullptr;
}
