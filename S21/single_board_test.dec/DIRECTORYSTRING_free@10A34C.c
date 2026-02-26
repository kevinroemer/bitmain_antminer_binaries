int __fastcall DIRECTORYSTRING_free(int a1)
{
  return ASN1_item_free(a1, (int)DIRECTORYSTRING_it);
}
