int __fastcall PEM_read_PrivateKey(int a1, int *a2, int (__fastcall *a3)(_BYTE *, int, _DWORD, char *), char *a4)
{
  void *v8; // r0
  _DWORD *v9; // r0
  _DWORD *v10; // r5
  int bio_PrivateKey; // r4

  v8 = BIO_s_file();
  v9 = BIO_new((int)v8);
  v10 = v9;
  if ( v9 )
  {
    BIO_ctrl((int)v9, 106, 0, a1);
    bio_PrivateKey = PEM_read_bio_PrivateKey(v10, a2, a3, a4);
    BIO_free((int)v10);
    return bio_PrivateKey;
  }
  else
  {
    ERR_put_error(9, 124, 7, (int)"crypto/pem/pem_pkey.c", 179);
    return 0;
  }
}
