void __fastcall PKCS7_ISSUER_AND_SERIAL_free(void *a1)
{
  ASN1_item_free(a1, (int)PKCS7_ISSUER_AND_SERIAL_it);
}
