int __fastcall i2d_RSAPrivateKey(int a1, int a2)
{
  return ASN1_item_i2d(a1, a2, &RSAPrivateKey_it);
}
