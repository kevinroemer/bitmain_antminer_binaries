void __fastcall SXNETID_free(void *a1)
{
  ASN1_item_free(a1, (int)SXNETID_it);
}
