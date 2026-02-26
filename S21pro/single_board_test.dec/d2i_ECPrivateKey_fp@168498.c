int __fastcall d2i_ECPrivateKey_fp(int a1, int a2)
{
  return ASN1_d2i_fp(EC_KEY_new, d2i_ECPrivateKey, a1, a2);
}
