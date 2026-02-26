int __fastcall i2d_PKCS7_SIGNER_INFO(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, PKCS7_SIGNER_INFO_it);
}
