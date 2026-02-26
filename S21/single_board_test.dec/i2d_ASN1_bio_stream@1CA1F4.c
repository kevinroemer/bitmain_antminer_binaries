int __fastcall i2d_ASN1_bio_stream(int a1, size_t *a2, _DWORD *a3, int a4, unsigned __int8 *a5)
{
  int v8; // r0
  int v9; // r4
  int v10; // r3
  int v11; // r0

  if ( (a4 & 0x1000) == 0 )
  {
    ASN1_item_i2d_bio(a5, a1, a2);
    return 1;
  }

  v8 = BIO_new_NDEF(a1, a2, a5);
  v9 = v8;
  if ( v8 )
  {
    SMIME_crlf_copy(a3, v8, a4);
    BIO_ctrl(v9, 11, 0, 0);
    do
    {
      v10 = BIO_pop(v9);
      v11 = v9;
      v9 = v10;
      BIO_free(v11);
    }
    while ( a1 != v9 );

    return 1;
  }

  ERR_put_error(13, 211, 65, (int)"crypto/asn1/asn_mime.c", 75);
  return 0;
}
