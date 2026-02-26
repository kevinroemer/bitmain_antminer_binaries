int __fastcall d2i_DSAPrivateKey_bio(int a1, int a2)
{
  return ASN1_d2i_bio(DSA_new, d2i_DSAPrivateKey, a1, a2);
}
