int __fastcall PEM_write(int a1, const char *a2, const char *a3, int a4, int a5)
{
  void *v9; // r0
  int v10; // r0
  int v11; // r4
  int v12; // r5

  v9 = BIO_s_file();
  v10 = BIO_new((int)v9);
  v11 = v10;
  if ( v10 )
  {
    BIO_ctrl(v10, 106, 0, a1);
    v12 = PEM_write_bio(v11, a2, a3, a4, a5);
    BIO_free(v11);
  }
  else
  {
    v12 = 0;
    ERR_put_error(9, 113, 7, (int)"pem_lib.c", 589);
  }

  return v12;
}
