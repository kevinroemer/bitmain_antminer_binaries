int __fastcall ASN1_item_d2i_fp(unsigned __int8 *a1, int a2, int *a3)
{
  void *v6; // r0
  _DWORD *v7; // r0
  int v8; // r5
  int v9; // r4

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = (int)v7;
  if ( v7 )
  {
    BIO_ctrl((int)v7, 106, 0, a2);
    v9 = ASN1_item_d2i_bio(a1, v8, a3);
    BIO_free(v8);
    return v9;
  }
  else
  {
    ERR_put_error(13, 206, 7, (int)"crypto/asn1/a_d2i_fp.c", 82);
    return 0;
  }
}
