void __fastcall CRL_DIST_POINTS_free(void *a1)
{
  ASN1_item_free(a1, (int)CRL_DIST_POINTS_it);
}
