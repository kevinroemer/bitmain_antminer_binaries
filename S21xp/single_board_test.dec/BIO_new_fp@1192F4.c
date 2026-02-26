int __fastcall BIO_new_fp(int a1, int a2)
{
  void *v4; // r0
  _DWORD *v5; // r0
  int v6; // r4

  v4 = BIO_s_file();
  v5 = BIO_new((int)v4);
  v6 = (int)v5;
  if ( v5 )
  {
    BIO_set_flags((int)v5, 0);
    BIO_ctrl(v6, 106, a2, a1);
  }

  return v6;
}
