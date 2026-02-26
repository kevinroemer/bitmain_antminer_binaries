int __fastcall CMS_unsigned_delete_attr(int a1, int a2)
{
  return X509at_delete_attr(*(int **)(a1 + 24), a2);
}
