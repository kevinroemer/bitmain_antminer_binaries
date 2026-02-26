int __fastcall PKCS12_BAGS_free(int a1)
{
  return ASN1_item_free(a1, (int)PKCS12_BAGS_it);
}
