int __fastcall i2d_PKCS7_SIGN_ENVELOPE(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, PKCS7_SIGN_ENVELOPE_it);
}
