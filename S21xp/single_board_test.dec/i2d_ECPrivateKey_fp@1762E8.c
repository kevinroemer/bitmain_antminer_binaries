int __fastcall i2d_ECPrivateKey_fp(int a1, int a2)
{
  return ASN1_i2d_fp(i2d_ECPrivateKey, a1, a2);
}
