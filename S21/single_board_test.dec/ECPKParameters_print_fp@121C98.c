int __fastcall ECPKParameters_print_fp(int a1, _DWORD *a2, int a3)
{
  void *v6; // r0
  _DWORD *v7; // r0
  int v8; // r5
  int v9; // r4

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = (int)v7;
  if ( v7 )
  {
    BIO_ctrl((int)v7, 106, 0, a1);
    v9 = ECPKParameters_print(v8, a2, a3);
    BIO_free(v8);
    return v9;
  }
  else
  {
    ERR_put_error(16, 150, 7, "crypto/ec/eck_prn.c", 24);
    return 0;
  }
}
