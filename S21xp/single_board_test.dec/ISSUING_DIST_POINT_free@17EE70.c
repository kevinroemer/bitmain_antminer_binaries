int __fastcall ISSUING_DIST_POINT_free(int a1)
{
  return ASN1_item_free(a1, (int)ISSUING_DIST_POINT_it);
}
