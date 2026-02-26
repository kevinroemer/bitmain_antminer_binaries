int __fastcall PEM_write_bio_NETSCAPE_CERT_SEQUENCE(int a1, int a2)
{
  return PEM_ASN1_write_bio((int)i2d_NETSCAPE_CERT_SEQUENCE, (int)"CERTIFICATE", a1, a2, 0, 0, 0, 0, nullptr);
}
