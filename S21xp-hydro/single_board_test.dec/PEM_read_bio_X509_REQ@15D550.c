int __fastcall PEM_read_bio_X509_REQ(int a1, int a2, int a3, char *a4)
{
  return PEM_ASN1_read_bio((int)d2i_X509_REQ, (int)"CERTIFICATE REQUEST", a1, a2, a3, a4);
}
