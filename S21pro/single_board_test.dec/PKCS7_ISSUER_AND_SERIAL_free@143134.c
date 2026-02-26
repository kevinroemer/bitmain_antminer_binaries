int __fastcall PKCS7_ISSUER_AND_SERIAL_free(int a1)
{
  return ASN1_item_free(a1, (int)PKCS7_ISSUER_AND_SERIAL_it);
}
