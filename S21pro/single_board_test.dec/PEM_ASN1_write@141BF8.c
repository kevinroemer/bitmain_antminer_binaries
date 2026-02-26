bool __fastcall PEM_ASN1_write(
        int (__fastcall *a1)(int, char **),
        const char *a2,
        int a3,
        int a4,
        _DWORD *a5,
        char *a6,
        size_t a7,
        int (__fastcall *a8)(char *, int, int, char *),
        char *s)
{
  void *v13; // r0
  _DWORD *v14; // r0
  int v15; // r5
  _BOOL4 v16; // r4

  v13 = BIO_s_file();
  v14 = BIO_new((int)v13);
  v15 = (int)v14;
  if ( v14 )
  {
    BIO_ctrl((int)v14, 106, 0, a3);
    v16 = PEM_ASN1_write_bio(a1, a2, v15, a4, a5, a6, a7, a8, s);
    BIO_free(v15);
    return v16;
  }
  else
  {
    ERR_put_error(9, 104, 7, (int)"crypto/pem/pem_lib.c", 298);
    return 0;
  }
}
