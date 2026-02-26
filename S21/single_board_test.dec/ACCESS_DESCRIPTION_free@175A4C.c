int __fastcall ACCESS_DESCRIPTION_free(int a1)
{
  return ASN1_item_free(a1, (int)&ACCESS_DESCRIPTION_it);
}
