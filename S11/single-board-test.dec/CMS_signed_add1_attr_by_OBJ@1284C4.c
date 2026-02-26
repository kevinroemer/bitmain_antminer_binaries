bool __fastcall CMS_signed_add1_attr_by_OBJ(int a1, const char **a2, int a3, char *a4, int a5)
{
  return X509at_add1_attr_by_OBJ((int **)(a1 + 12), a2, a3, a4, a5) != nullptr;
}
