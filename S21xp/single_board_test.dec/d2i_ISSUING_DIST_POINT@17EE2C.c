int __fastcall d2i_ISSUING_DIST_POINT(int *a1, void **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, ISSUING_DIST_POINT_it);
}
