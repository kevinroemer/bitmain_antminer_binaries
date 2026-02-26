int __fastcall ASN1_TYPE_free(int a1)
{
  return ASN1_item_free(a1, (int)ASN1_ANY_it);
}
