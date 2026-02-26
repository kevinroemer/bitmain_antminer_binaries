bool __fastcall PEM_write_bio_DSAPrivateKey(
        int a1,
        int a2,
        _DWORD *a3,
        char *a4,
        int a5,
        int (__fastcall *a6)(char *, int, int, char *),
        char *s)
{
  return PEM_ASN1_write_bio(
           (int (__fastcall *)(int, char **))i2d_DSAPrivateKey,
           "DSA PRIVATE KEY",
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           s);
}
