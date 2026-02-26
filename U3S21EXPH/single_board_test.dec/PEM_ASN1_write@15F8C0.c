bool __fastcall PEM_ASN1_write(
        int (__fastcall *a1)(int, char **),
        const char *a2,
        int a3,
        int a4,
        _DWORD *a5,
        char *a6,
        signed int a7,
        int (__fastcall *a8)(char *, int, int, const char *),
        const char *a9)
{
  void *v13; // r0
  int v14; // r0
  int v15; // r4
  _BOOL4 v16; // r5

  v13 = BIO_s_file();
  v14 = BIO_new((int)v13);
  v15 = v14;
  if ( v14 )
  {
    BIO_ctrl(v14, 106, 0, a3);
    v16 = PEM_ASN1_write_bio(a1, a2, v15, a4, a5, a6, a7, a8, a9);
    BIO_free(v15);
  }
  else
  {
    v16 = 0;
    ERR_put_error(9, 104, 7, (int)"pem_lib.c", 327);
  }

  return v16;
}
