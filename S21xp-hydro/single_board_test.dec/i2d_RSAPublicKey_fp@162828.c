int __fastcall i2d_RSAPublicKey_fp(int a1, int a2)
{
  return ASN1_item_i2d_fp(&RSAPublicKey_it, a1, a2);
}
