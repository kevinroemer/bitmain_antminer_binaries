void __fastcall PKCS12_MAC_DATA_free(void *a1)
{
  ASN1_item_free(a1, (int)PKCS12_MAC_DATA_it);
}
