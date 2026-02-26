int __fastcall i2d_CRL_DIST_POINTS(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, CRL_DIST_POINTS_it);
}
