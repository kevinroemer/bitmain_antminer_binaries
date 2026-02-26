int __fastcall PEM_write_ECPrivateKey(int a1, int a2, int a3, int a4, int a5, int a6, char *a7)
{
  return PEM_ASN1_write((int)i2d_ECPrivateKey, (int)"EC PRIVATE KEY", a1, a2, a3, a4, a5, a6, a7);
}
