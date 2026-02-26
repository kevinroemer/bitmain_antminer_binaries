int __fastcall ASN1_PRINTABLE_free(int a1)
{
  return ASN1_item_free(a1, (int)ASN1_PRINTABLE_it);
}
