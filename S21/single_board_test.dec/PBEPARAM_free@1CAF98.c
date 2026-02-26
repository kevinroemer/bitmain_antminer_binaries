int __fastcall PBEPARAM_free(int a1)
{
  return ASN1_item_free(a1, (int)PBEPARAM_it);
}
