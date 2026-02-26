int __fastcall BASIC_CONSTRAINTS_free(int a1)
{
  return ASN1_item_free(a1, (int)BASIC_CONSTRAINTS_it);
}
