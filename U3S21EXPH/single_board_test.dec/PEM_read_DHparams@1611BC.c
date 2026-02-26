int __fastcall PEM_read_DHparams(int a1, int a2, int (__fastcall *a3)(char *, int), const char *a4)
{
  void *v8; // r0
  int v9; // r0
  _DWORD *v10; // r4
  int bio_DHparams; // r5

  v8 = BIO_s_file();
  v9 = BIO_new((int)v8);
  v10 = (_DWORD *)v9;
  if ( v9 )
  {
    BIO_ctrl(v9, 106, 0, a1);
    bio_DHparams = PEM_read_bio_DHparams(v10, a2, a3, a4);
    BIO_free((int)v10);
  }
  else
  {
    bio_DHparams = 0;
    ERR_put_error(9, 142, 7, (int)"pem_pkey.c", 283);
  }

  return bio_DHparams;
}
