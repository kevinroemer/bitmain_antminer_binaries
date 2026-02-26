int __fastcall d2i_GOST_KEY_AGREEMENT_INFO(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, GOST_KEY_AGREEMENT_INFO_it);
}
