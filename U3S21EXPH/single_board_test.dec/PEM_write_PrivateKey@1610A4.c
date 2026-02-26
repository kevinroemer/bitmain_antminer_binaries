int __fastcall PEM_write_PrivateKey(
        int a1,
        int a2,
        _DWORD *a3,
        char *a4,
        signed int a5,
        int (__fastcall *a6)(char *, int, int, const char *),
        const char *a7)
{
  int v10; // r0
  int v11; // r4
  int v12; // r1
  int v13; // r5
  char v15[84]; // [sp+18h] [bp-54h] BYREF

  v10 = BIO_new_fp(a1, 0);
  v11 = v10;
  if ( v10 )
  {
    v12 = *(_DWORD *)(a2 + 12);
    if ( v12 && !*(_DWORD *)(v12 + 40) )
    {
      BIO_snprintf(v15, 80u, "%s PRIVATE KEY", *(const char **)(v12 + 12));
      v13 = PEM_ASN1_write_bio((int (__fastcall *)(int, char **))i2d_PrivateKey, v15, v11, a2, a3, a4, a5, a6, a7);
    }
    else
    {
      v13 = PEM_write_bio_PKCS8PrivateKey(v10, a2, a3, a4, a5, a6, a7);
    }

    BIO_free(v11);
  }
  else
  {
    v13 = 0;
    ERR_put_error(9, 139, 7, (int)"pem_pkey.c", 238);
  }

  return v13;
}
