int __fastcall PEM_ASN1_read(int a1, int a2, int a3, int a4, int a5, char *a6)
{
  void *v10; // r0
  int v11; // r0
  int v12; // r4
  int bio; // r5

  v10 = BIO_s_file();
  v11 = BIO_new((int)v10);
  v12 = v11;
  if ( v11 )
  {
    BIO_ctrl(v11, 106, 0, a3);
    bio = PEM_ASN1_read_bio(a1, a2, v12, a4, a5, a6);
    BIO_free(v12);
  }
  else
  {
    bio = 0;
    ERR_put_error(9, 102, 7, (int)"pem_lib.c", 172);
  }

  return bio;
}
