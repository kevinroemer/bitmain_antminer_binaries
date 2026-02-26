void __fastcall AUTHORITY_INFO_ACCESS_free(void *a1)
{
  ASN1_item_free(a1, (int)AUTHORITY_INFO_ACCESS_it);
}
