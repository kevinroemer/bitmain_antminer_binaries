bool __fastcall PEM_write_NETSCAPE_CERT_SEQUENCE(int a1, int a2)
{
  return PEM_ASN1_write(
           (int (__fastcall *)(int, char **))i2d_NETSCAPE_CERT_SEQUENCE,
           "CERTIFICATE",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
