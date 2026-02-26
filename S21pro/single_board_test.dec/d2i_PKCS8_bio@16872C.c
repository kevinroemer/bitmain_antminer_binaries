int __fastcall d2i_PKCS8_bio(int a1, int a2)
{
  return ASN1_d2i_bio(X509_SIG_new, d2i_X509_SIG, a1, a2);
}
