void __fastcall PKCS12_free(void *a1)
{
  ASN1_item_free(a1, (int)PKCS12_it);
}
