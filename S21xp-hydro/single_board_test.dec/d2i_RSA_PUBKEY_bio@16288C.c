int __fastcall d2i_RSA_PUBKEY_bio(int a1, int a2)
{
  return ASN1_d2i_bio(RSA_new, d2i_RSA_PUBKEY, a1, a2);
}
