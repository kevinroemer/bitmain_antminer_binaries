int __fastcall i2d_RSAPrivateKey_bio(int a1, int a2)
{
  return ASN1_item_i2d_bio(&RSAPrivateKey_it, a1, a2);
}
