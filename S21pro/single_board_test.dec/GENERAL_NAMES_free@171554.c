int __fastcall GENERAL_NAMES_free(int a1)
{
  return ASN1_item_free(a1, (int)GENERAL_NAMES_it);
}
