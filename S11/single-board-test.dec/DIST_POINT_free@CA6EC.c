void __fastcall DIST_POINT_free(void *a1)
{
  ASN1_item_free(a1, (int)&DIST_POINT_it);
}
