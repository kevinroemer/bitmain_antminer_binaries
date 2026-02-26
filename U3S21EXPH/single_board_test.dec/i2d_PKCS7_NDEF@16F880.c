int __fastcall i2d_PKCS7_NDEF(signed int *a1, void **a2)
{
  return ASN1_item_ndef_i2d(a1, a2, PKCS7_it);
}
