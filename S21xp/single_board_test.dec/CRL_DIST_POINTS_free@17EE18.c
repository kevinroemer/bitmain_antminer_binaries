int __fastcall CRL_DIST_POINTS_free(int a1)
{
  return ASN1_item_free(a1, (int)CRL_DIST_POINTS_it);
}
