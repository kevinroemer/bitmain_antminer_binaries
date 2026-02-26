int __fastcall d2i_AUTHORITY_INFO_ACCESS(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, AUTHORITY_INFO_ACCESS_it);
}
