int __fastcall ECPKParameters_print_fp(int a1, int a2, int a3)
{
  void *v6; // r0
  int v7; // r0
  _DWORD *v8; // r4
  int v9; // r5

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = (_DWORD *)v7;
  if ( v7 )
  {
    BIO_ctrl(v7, 106, 0, a1);
    v9 = ECPKParameters_print(v8, a2, a3);
    BIO_free((int)v8);
  }
  else
  {
    v9 = 0;
    ERR_put_error(16, 150, 7, (int)"eck_prn.c", 77);
  }

  return v9;
}
