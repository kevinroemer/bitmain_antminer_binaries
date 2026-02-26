bool __fastcall PEM_write_bio_RSAPrivateKey(
        int a1,
        int a2,
        _DWORD *a3,
        char *a4,
        signed int a5,
        int (__fastcall *a6)(char *, int, int, const char *),
        const char *a7)
{
  return PEM_ASN1_write_bio(
           (int (__fastcall *)(int, char **))i2d_RSAPrivateKey,
           "RSA PRIVATE KEY",
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
