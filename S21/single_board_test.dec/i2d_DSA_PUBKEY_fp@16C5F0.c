int __fastcall i2d_DSA_PUBKEY_fp(int a1, int a2)
{
  return ASN1_i2d_fp(i2d_DSA_PUBKEY, a1, a2);
}
