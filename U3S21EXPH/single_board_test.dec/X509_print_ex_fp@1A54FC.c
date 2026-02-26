bool __fastcall X509_print_ex_fp(int a1, int a2, int a3, int a4)
{
  void *v8; // r0
  int v9; // r0
  _DWORD *v10; // r4
  _BOOL4 v11; // r5

  v8 = BIO_s_file();
  v9 = BIO_new((int)v8);
  v10 = (_DWORD *)v9;
  if ( v9 )
  {
    BIO_ctrl(v9, 106, 0, a1);
    v11 = X509_print_ex(v10, a2, a3, a4);
    BIO_free((int)v10);
  }
  else
  {
    v11 = 0;
    ERR_put_error(11, 118, 7, (int)"t_x509.c", 90);
  }

  return v11;
}
