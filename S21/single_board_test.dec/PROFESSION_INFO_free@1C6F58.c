int __fastcall PROFESSION_INFO_free(int a1)
{
  return ASN1_item_free(a1, (int)&PROFESSION_INFO_it);
}
