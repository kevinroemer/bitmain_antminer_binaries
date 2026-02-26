int __fastcall PEM_write_X509_REQ_NEW(int a1, int a2)
{
  return PEM_ASN1_write((int)i2d_X509_REQ, (int)"NEW CERTIFICATE REQUEST", a1, a2, 0, 0, 0, 0, nullptr);
}
