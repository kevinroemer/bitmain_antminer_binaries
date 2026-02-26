int __fastcall PEM_write_bio_X509_CRL(int a1, int a2)
{
  return PEM_ASN1_write_bio((int)i2d_X509_CRL, (int)"X509 CRL", a1, a2, 0, 0, 0, 0, nullptr);
}
