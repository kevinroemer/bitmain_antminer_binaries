int __fastcall PKEY_USAGE_PERIOD_free(int a1)
{
  return ASN1_item_free(a1, (int)PKEY_USAGE_PERIOD_it);
}
