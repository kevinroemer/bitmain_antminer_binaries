int __fastcall d2i_ASN1_GENERALIZEDTIME(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, ASN1_GENERALIZEDTIME_it);
}
