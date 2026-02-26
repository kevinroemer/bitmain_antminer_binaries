bool __fastcall PEM_write_bio_RSAPublicKey(int a1, int a2)
{
  return PEM_ASN1_write_bio(
           (int (__fastcall *)(int, char **))i2d_RSAPublicKey,
           "RSA PUBLIC KEY",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
