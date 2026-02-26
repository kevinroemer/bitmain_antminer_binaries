int __fastcall PEM_read_bio_X509_CRL(int a1, int a2, int a3, char *a4)
{
  return PEM_ASN1_read_bio((int)d2i_X509_CRL, (int)"X509 CRL", a1, a2, a3, a4);
}
