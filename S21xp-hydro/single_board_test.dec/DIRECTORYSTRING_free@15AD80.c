void __fastcall DIRECTORYSTRING_free(void *a1)
{
  ASN1_item_free(a1, (int)DIRECTORYSTRING_it);
}
