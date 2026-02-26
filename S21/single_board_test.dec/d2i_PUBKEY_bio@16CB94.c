int __fastcall d2i_PUBKEY_bio(int a1, int a2)
{
  return ASN1_d2i_bio(EVP_PKEY_new, d2i_PUBKEY, a1, a2);
}
