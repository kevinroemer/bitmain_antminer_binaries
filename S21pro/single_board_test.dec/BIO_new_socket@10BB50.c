_DWORD *__fastcall BIO_new_socket(int a1, int a2)
{
  void *v4; // r0
  _DWORD *v5; // r0
  _DWORD *v6; // r4

  v4 = BIO_s_socket();
  v5 = BIO_new((int)v4);
  v6 = v5;
  if ( v5 )
  {
    BIO_int_ctrl((int)v5, 104, a2, a1);
  }

  return v6;
}
