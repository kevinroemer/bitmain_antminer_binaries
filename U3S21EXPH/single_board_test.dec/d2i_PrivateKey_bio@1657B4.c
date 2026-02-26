int __fastcall d2i_PrivateKey_bio(int a1, int a2)
{
  return ASN1_d2i_bio(EVP_PKEY_new, d2i_AutoPrivateKey, a1, a2);
}
