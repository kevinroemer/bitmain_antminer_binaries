int __fastcall d2i_PUBKEY_fp(int a1, int a2)
{
  return ASN1_d2i_fp(EVP_PKEY_new, d2i_PUBKEY, a1, a2);
}
