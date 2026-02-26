int __fastcall EXTENDED_KEY_USAGE_free(int a1)
{
  return ASN1_item_free(a1, (int)EXTENDED_KEY_USAGE_it);
}
