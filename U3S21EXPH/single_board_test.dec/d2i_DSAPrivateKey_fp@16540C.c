int __fastcall d2i_DSAPrivateKey_fp(int a1, int a2)
{
  return ASN1_d2i_fp(DSA_new, d2i_DSAPrivateKey, a1, a2);
}
