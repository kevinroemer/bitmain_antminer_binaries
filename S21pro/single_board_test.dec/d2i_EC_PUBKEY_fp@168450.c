int __fastcall d2i_EC_PUBKEY_fp(int a1, int a2)
{
  return ASN1_d2i_fp(EC_KEY_new, d2i_EC_PUBKEY, a1, a2);
}
