void __fastcall BASIC_CONSTRAINTS_free(void *a1)
{
  ASN1_item_free(a1, (int)BASIC_CONSTRAINTS_it);
}
