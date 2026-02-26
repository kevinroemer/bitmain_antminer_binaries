bool __fastcall PEM_write_PKCS7(int a1, int a2)
{
  return PEM_ASN1_write(
           (int (__fastcall *)(int, char **))i2d_PKCS7,
           "PKCS7",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
