void __fastcall GENERAL_NAME_free(void *a1)
{
  ASN1_item_free(a1, (int)GENERAL_NAME_it);
}
