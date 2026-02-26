int __fastcall PEM_write_PKCS7(int a1, int a2)
{
  return PEM_ASN1_write((int)i2d_PKCS7, (int)"PKCS7", a1, a2, 0, 0, 0, 0, nullptr);
}
