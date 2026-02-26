bool __fastcall PEM_write_bio_PrivateKey_traditional(
        int a1,
        int a2,
        _DWORD *a3,
        char *a4,
        size_t a5,
        int (__fastcall *a6)(char *, int, int, char *),
        char *s)
{
  int v8; // r1
  char v13[84]; // [sp+18h] [bp-54h] BYREF

  v8 = *(_DWORD *)(a2 + 12);
  if ( v8 && *(_DWORD *)(v8 + 100) )
  {
    BIO_snprintf(v13, 80u, "%s PRIVATE KEY", *(const char **)(v8 + 12));
    return PEM_ASN1_write_bio((int (__fastcall *)(int, char **))i2d_PrivateKey, v13, a1, a2, a3, a4, a5, a6, s);
  }
  else
  {
    ERR_put_error(9, 147, 110, (int)"crypto/pem/pem_pkey.c", 114);
    return 0;
  }
}
