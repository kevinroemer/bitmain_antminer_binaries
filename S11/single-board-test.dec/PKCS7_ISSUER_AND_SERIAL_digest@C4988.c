int __fastcall PKCS7_ISSUER_AND_SERIAL_digest(int a1, int a2, int a3, int a4)
{
  return ASN1_item_digest(&PKCS7_ISSUER_AND_SERIAL_it, a2, a1, a3, a4);
}
