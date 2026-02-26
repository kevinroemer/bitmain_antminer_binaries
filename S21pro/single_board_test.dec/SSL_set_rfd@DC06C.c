int __fastcall SSL_set_rfd(int a1, int a2)
{
  int wbio; // r0
  int v5; // r4
  int v6; // r0
  int v7; // r0
  int v8; // r4

  wbio = SSL_get_wbio(a1);
  if ( wbio && (v5 = wbio, BIO_method_type() == 1285) && BIO_ctrl(v5, 105, 0, 0) == a2 )
  {
    BIO_up_ref(v5);
    SSL_set0_rbio(a1, v5);
    return 1;
  }
  else
  {
    v6 = BIO_s_socket();
    v7 = BIO_new(v6);
    v8 = v7;
    if ( v7 )
    {
      BIO_int_ctrl(v7, 104, 0, a2);
      SSL_set0_rbio(a1, v8);
      return 1;
    }
    else
    {
      ERR_put_error(20, 194, 7, "ssl/ssl_lib.c", 1399);
      return 0;
    }
  }
}
