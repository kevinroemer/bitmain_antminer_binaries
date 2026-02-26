int __fastcall d2i_GENERAL_NAME(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, GENERAL_NAME_it);
}
