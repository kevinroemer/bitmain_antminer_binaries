bool __fastcall PEM_write_PKCS8_PRIV_KEY_INFO(int a1, int a2)
{
  return PEM_ASN1_write(
           (int (__fastcall *)(int, char **))i2d_PKCS8_PRIV_KEY_INFO,
           "PRIVATE KEY",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
