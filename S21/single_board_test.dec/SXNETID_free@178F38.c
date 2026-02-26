int __fastcall SXNETID_free(int a1)
{
  return ASN1_item_free(a1, (int)SXNETID_it);
}
