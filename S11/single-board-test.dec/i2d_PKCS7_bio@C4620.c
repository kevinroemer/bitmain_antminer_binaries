int __fastcall i2d_PKCS7_bio(int a1, int a2)
{
  return ASN1_item_i2d_bio(&PKCS7_it, a1, a2);
}
