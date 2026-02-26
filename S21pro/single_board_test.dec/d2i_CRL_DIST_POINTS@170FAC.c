int __fastcall d2i_CRL_DIST_POINTS(int *a1, void **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, CRL_DIST_POINTS_it);
}
