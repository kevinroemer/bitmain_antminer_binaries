int __fastcall PKCS12_MAC_DATA_free(int a1)
{
  return ASN1_item_free(a1, (int)PKCS12_MAC_DATA_it);
}
