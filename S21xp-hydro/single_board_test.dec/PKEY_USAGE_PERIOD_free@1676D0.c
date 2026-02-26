void __fastcall PKEY_USAGE_PERIOD_free(void *a1)
{
  ASN1_item_free(a1, (int)PKEY_USAGE_PERIOD_it);
}
