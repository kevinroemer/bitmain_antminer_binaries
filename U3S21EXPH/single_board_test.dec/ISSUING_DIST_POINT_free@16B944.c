void __fastcall ISSUING_DIST_POINT_free(void *a1)
{
  ASN1_item_free(a1, (int)ISSUING_DIST_POINT_it);
}
