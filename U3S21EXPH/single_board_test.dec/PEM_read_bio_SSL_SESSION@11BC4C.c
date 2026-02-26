int __fastcall PEM_read_bio_SSL_SESSION(int a1, int a2, int a3, int a4)
{
  return PEM_ASN1_read_bio(d2i_SSL_SESSION, "SSL SESSION PARAMETERS", a1, a2, a3, a4);
}
