int __fastcall PEM_read(int a1, char **a2, void **a3, int *a4, _DWORD *a5)
{
  void *v9; // r0
  _DWORD *v10; // r0
  _DWORD *v11; // r5
  int bio; // r4

  v9 = BIO_s_file();
  v10 = BIO_new((int)v9);
  v11 = v10;
  if ( v10 )
  {
    BIO_ctrl((int)v10, 106, 0, a1);
    bio = PEM_read_bio(v11, a2, a3, a4, a5);
    BIO_free((int)v11);
    return bio;
  }
  else
  {
    ERR_put_error(9, 108, 7, (int)"crypto/pem/pem_lib.c", 672);
    return 0;
  }
}
