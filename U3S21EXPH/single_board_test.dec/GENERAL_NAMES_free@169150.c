void __fastcall GENERAL_NAMES_free(void *a1)
{
  ASN1_item_free(a1, (int)GENERAL_NAMES_it);
}
