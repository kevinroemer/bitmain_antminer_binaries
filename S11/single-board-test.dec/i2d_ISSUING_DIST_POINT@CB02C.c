int __fastcall i2d_ISSUING_DIST_POINT(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, ISSUING_DIST_POINT_it);
}
