_DWORD *__fastcall PEM_X509_INFO_read(int a1, _DWORD *a2, int (__fastcall *a3)(char *, int), const char *a4)
{
  void *v8; // r0
  int v9; // r0
  _DWORD *v10; // r4
  _DWORD *bio; // r5

  v8 = BIO_s_file();
  v9 = BIO_new((int)v8);
  v10 = (_DWORD *)v9;
  if ( v9 )
  {
    BIO_ctrl(v9, 106, 0, a1);
    bio = PEM_X509_INFO_read_bio(v10, a2, a3, a4);
    BIO_free((int)v10);
  }
  else
  {
    bio = nullptr;
    ERR_put_error(9, 115, 7, (int)"pem_info.c", 81);
  }

  return bio;
}
