int __fastcall PEM_read(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  void *v9; // r0
  int v10; // r0
  _DWORD *v11; // r4
  int bio; // r5

  v9 = BIO_s_file();
  v10 = BIO_new((int)v9);
  v11 = (_DWORD *)v10;
  if ( v10 )
  {
    BIO_ctrl(v10, 106, 0, a1);
    bio = PEM_read_bio(v11, a2, a3, a4, a5);
    BIO_free((int)v11);
  }
  else
  {
    bio = 0;
    ERR_put_error(9, 108, 7, (int)"pem_lib.c", 665);
  }

  return bio;
}
