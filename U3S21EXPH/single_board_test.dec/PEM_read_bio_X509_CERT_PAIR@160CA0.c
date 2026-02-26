int __fastcall PEM_read_bio_X509_CERT_PAIR(int a1, int a2, int a3, int a4)
{
  return PEM_ASN1_read_bio(d2i_X509_CERT_PAIR, "CERTIFICATE PAIR", a1, a2, a3, a4);
}
