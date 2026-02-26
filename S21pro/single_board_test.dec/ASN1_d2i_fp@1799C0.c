int __fastcall ASN1_d2i_fp(int a1, int (__fastcall *a2)(int, unsigned int *, int), int a3, int a4)
{
  void *v8; // r0
  _DWORD *v9; // r0
  int v10; // r5
  int v11; // r4

  v8 = BIO_s_file();
  v9 = BIO_new((int)v8);
  v10 = (int)v9;
  if ( v9 )
  {
    BIO_ctrl((int)v9, 106, 0, a3);
    v11 = ASN1_d2i_bio(a1, a2, v10, a4);
    BIO_free(v10);
    return v11;
  }
  else
  {
    ERR_put_error(13, 109, 7, (int)"crypto/asn1/a_d2i_fp.c", 27);
    return 0;
  }
}
