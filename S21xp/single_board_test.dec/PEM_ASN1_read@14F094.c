int __fastcall PEM_ASN1_read(int a1, int a2, int a3, int a4, int a5, char *a6)
{
  void *v10; // r0
  _DWORD *v11; // r0
  int v12; // r5
  int bio; // r4

  v10 = BIO_s_file();
  v11 = BIO_new((int)v10);
  v12 = (int)v11;
  if ( v11 )
  {
    BIO_ctrl((int)v11, 106, 0, a3);
    bio = PEM_ASN1_read_bio(a1, a2, v12, a4, a5, a6);
    BIO_free(v12);
    return bio;
  }
  else
  {
    ERR_put_error(9, 102, 7, (int)"crypto/pem/pem_lib.c", 113);
    return 0;
  }
}
