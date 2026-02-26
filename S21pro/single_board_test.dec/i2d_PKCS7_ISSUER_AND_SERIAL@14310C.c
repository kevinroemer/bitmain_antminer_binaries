int __fastcall i2d_PKCS7_ISSUER_AND_SERIAL(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, PKCS7_ISSUER_AND_SERIAL_it);
}
