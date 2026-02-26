int __fastcall PKCS12_SAFEBAG_free(int a1)
{
  return ASN1_item_free(a1, (int)PKCS12_SAFEBAG_it);
}
