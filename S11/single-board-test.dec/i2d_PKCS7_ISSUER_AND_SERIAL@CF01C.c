int __fastcall i2d_PKCS7_ISSUER_AND_SERIAL(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, PKCS7_ISSUER_AND_SERIAL_it);
}
