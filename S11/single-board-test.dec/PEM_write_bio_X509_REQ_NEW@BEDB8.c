bool __fastcall PEM_write_bio_X509_REQ_NEW(int a1, int a2)
{
  return PEM_ASN1_write_bio(
           (int (__fastcall *)(int, char **))i2d_X509_REQ,
           "NEW CERTIFICATE REQUEST",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
