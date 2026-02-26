int __fastcall PEM_write_SSL_SESSION(int a1, int a2)
{
  return PEM_ASN1_write((int)i2d_SSL_SESSION, (int)"SSL SESSION PARAMETERS", a1, a2, 0, 0, 0, 0, nullptr);
}
