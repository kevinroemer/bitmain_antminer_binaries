void __fastcall AUTHORITY_KEYID_free(void *a1)
{
  ASN1_item_free(a1, (int)AUTHORITY_KEYID_it);
}
