int __fastcall PEM_write_bio_PrivateKey(
        int a1,
        int a2,
        _DWORD *a3,
        char *a4,
        signed int a5,
        int (__fastcall *a6)(char *, int, int, const char *),
        const char *a7)
{
  int v8; // r4
  char v13[80]; // [sp+18h] [bp-50h] BYREF

  v8 = *(_DWORD *)(a2 + 12);
  if ( !v8 || *(_DWORD *)(v8 + 40) )
  {
    return PEM_write_bio_PKCS8PrivateKey(a1, a2, a3, a4, a5, a6, a7);
  }

  BIO_snprintf(v13, 80u, "%s PRIVATE KEY", *(const char **)(v8 + 12));
  return PEM_ASN1_write_bio((int (__fastcall *)(int, char **))i2d_PrivateKey, v13, a1, a2, a3, a4, a5, a6, a7);
}
