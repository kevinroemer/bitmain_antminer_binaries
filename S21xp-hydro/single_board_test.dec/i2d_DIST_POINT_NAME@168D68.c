int __fastcall i2d_DIST_POINT_NAME(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, DIST_POINT_NAME_it);
}
