int __fastcall PEM_read_DHparams(int a1, int *a2, int (__fastcall *a3)(_BYTE *, int, _DWORD, char *), char *a4)
{
  void *v8; // r0
  _DWORD *v9; // r0
  _DWORD *v10; // r5
  int bio_DHparams; // r4

  v8 = BIO_s_file();
  v9 = BIO_new((int)v8);
  v10 = v9;
  if ( v9 )
  {
    BIO_ctrl((int)v9, 106, 0, a1);
    bio_DHparams = PEM_read_bio_DHparams(v10, a2, a3, a4);
    BIO_free((int)v10);
    return bio_DHparams;
  }
  else
  {
    ERR_put_error(9, 142, 7, (int)"crypto/pem/pem_pkey.c", 241);
    return 0;
  }
}
