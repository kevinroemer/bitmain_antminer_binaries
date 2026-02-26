bool __fastcall X509_print_fp(int a1, int a2)
{
  void *v4; // r0
  int v5; // r0
  _DWORD *v6; // r4
  _BOOL4 v7; // r5

  v4 = BIO_s_file();
  v5 = BIO_new((int)v4);
  v6 = (_DWORD *)v5;
  if ( v5 )
  {
    BIO_ctrl(v5, 106, 0, a1);
    v7 = X509_print_ex(v6, a2, 0, 0);
    BIO_free((int)v6);
  }
  else
  {
    v7 = 0;
    ERR_put_error(11, 118, 7, (int)"t_x509.c", 90);
  }

  return v7;
}
