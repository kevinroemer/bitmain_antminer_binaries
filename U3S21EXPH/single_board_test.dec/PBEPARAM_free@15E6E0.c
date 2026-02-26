void __fastcall PBEPARAM_free(void *a1)
{
  ASN1_item_free(a1, (int)PBEPARAM_it);
}
