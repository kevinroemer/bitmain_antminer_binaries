int __fastcall PEM_write_bio_ASN1_stream(int a1, size_t *a2, _DWORD *a3, int a4, const char *a5, unsigned __int8 *a6)
{
  int v10; // r0
  int v11; // r0
  _DWORD *v12; // r0
  int v13; // r7
  int v14; // r6
  int v15; // r4

  v10 = BIO_printf(a1, "-----BEGIN %s-----\n", a5);
  v11 = BIO_f_base64(v10);
  v12 = BIO_new(v11);
  v13 = (int)v12;
  if ( v12 )
  {
    v14 = BIO_push((int)v12, a1);
    v15 = i2d_ASN1_bio_stream(v14, a2, a3, a4, a6);
    BIO_ctrl(v14, 11, 0, 0);
    BIO_pop(v14);
    BIO_free(v13);
  }
  else
  {
    v15 = 0;
    ERR_put_error(13, 210, 65, (int)"crypto/asn1/asn_mime.c", 105);
  }

  BIO_printf(a1, "-----END %s-----\n", a5);
  return v15;
}
