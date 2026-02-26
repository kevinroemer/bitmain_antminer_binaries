int __fastcall PEM_read_bio_NETSCAPE_CERT_SEQUENCE(int a1, int a2, int a3, int a4)
{
  return PEM_ASN1_read_bio(d2i_NETSCAPE_CERT_SEQUENCE, "CERTIFICATE", a1, a2, a3, a4);
}
