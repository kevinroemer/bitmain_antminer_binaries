_DWORD *__fastcall BN_print_fp(int a1, _DWORD *a2)
{
  void *v4; // r0
  _DWORD *result; // r0
  int v6; // r5
  int v7; // r4

  v4 = BIO_s_file();
  result = BIO_new((int)v4);
  v6 = (int)result;
  if ( result )
  {
    BIO_ctrl((int)result, 106, 0, a1);
    v7 = BN_print(v6, a2);
    BIO_free(v6);
    return (_DWORD *)v7;
  }

  return result;
}
