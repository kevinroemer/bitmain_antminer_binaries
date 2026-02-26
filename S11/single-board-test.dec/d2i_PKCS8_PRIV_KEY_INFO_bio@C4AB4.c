int __fastcall d2i_PKCS8_PRIV_KEY_INFO_bio(int a1, int a2)
{
  return ASN1_d2i_bio(PKCS8_PRIV_KEY_INFO_new, d2i_PKCS8_PRIV_KEY_INFO, a1, a2);
}
