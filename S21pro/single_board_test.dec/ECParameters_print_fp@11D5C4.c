int __fastcall ECParameters_print_fp(int a1, int a2)
{
  void *v4; // r0
  _DWORD *v5; // r0
  int v6; // r5
  int v7; // r4

  v4 = BIO_s_file();
  v5 = BIO_new((int)v4);
  v6 = (int)v5;
  if ( v5 )
  {
    BIO_ctrl((int)v5, 106, 0, a1);
    v7 = ECParameters_print(v6, a2);
    BIO_free(v6);
    return v7;
  }
  else
  {
    ERR_put_error(16, 148, 32, "crypto/ec/eck_prn.c", 54);
    return 0;
  }
}
