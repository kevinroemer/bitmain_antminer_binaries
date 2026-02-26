int __fastcall AUTHORITY_INFO_ACCESS_free(int a1)
{
  return ASN1_item_free(a1, (int)AUTHORITY_INFO_ACCESS_it);
}
