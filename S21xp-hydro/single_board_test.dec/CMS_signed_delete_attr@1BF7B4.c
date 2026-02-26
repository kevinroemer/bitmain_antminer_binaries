int __fastcall CMS_signed_delete_attr(int a1, int a2)
{
  return X509at_delete_attr(*(int **)(a1 + 12), a2);
}
