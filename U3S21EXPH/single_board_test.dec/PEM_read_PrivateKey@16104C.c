_DWORD *__fastcall PEM_read_PrivateKey(int a1, _DWORD **a2, int (__fastcall *a3)(char *, int), const char *a4)
{
  void *v8; // r0
  int v9; // r0
  _DWORD *v10; // r4
  _DWORD *bio_PrivateKey; // r5

  v8 = BIO_s_file();
  v9 = BIO_new((int)v8);
  v10 = (_DWORD *)v9;
  if ( v9 )
  {
    BIO_ctrl(v9, 106, 0, a1);
    bio_PrivateKey = PEM_read_bio_PrivateKey(v10, a2, a3, a4);
    BIO_free((int)v10);
  }
  else
  {
    bio_PrivateKey = nullptr;
    ERR_put_error(9, 124, 7, (int)"pem_pkey.c", 221);
  }

  return bio_PrivateKey;
}
