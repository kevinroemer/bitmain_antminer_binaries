int __fastcall BIO_new_fp(int a1, int a2)
{
  int v4; // r0
  int v5; // r4

  v4 = BIO_new((int)&methods_filep);
  v5 = v4;
  if ( v4 )
  {
    BIO_set_flags(v4, 0);
    BIO_ctrl(v5, 106, a2, a1);
  }

  return v5;
}
