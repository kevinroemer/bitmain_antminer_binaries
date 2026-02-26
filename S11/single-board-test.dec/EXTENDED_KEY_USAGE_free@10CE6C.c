void __fastcall EXTENDED_KEY_USAGE_free(void *a1)
{
  ASN1_item_free(a1, (int)EXTENDED_KEY_USAGE_it);
}
