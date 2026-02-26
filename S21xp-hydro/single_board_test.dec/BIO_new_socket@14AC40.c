int __fastcall BIO_new_socket(int a1, int a2)
{
  int v4; // r0
  int v5; // r4

  v4 = BIO_new((int)&methods_sockp);
  v5 = v4;
  if ( v4 )
  {
    BIO_int_ctrl(v4, 104, a2, a1);
  }

  return v5;
}
