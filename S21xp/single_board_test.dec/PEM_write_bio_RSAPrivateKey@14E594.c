int __fastcall PEM_write_bio_RSAPrivateKey(int a1, int a2, int a3, int a4, int a5, int a6, char *s)
{
  return PEM_ASN1_write_bio((int)i2d_RSAPrivateKey, (int)"RSA PRIVATE KEY", a1, a2, a3, a4, a5, a6, s);
}
