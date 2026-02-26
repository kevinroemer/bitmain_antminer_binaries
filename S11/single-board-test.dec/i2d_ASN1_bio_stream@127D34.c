int __fastcall i2d_ASN1_bio_stream(int a1, signed int *a2, _DWORD *a3, __int16 a4, unsigned __int8 *a5)
{
  char v5; // r6
  _DWORD *v8; // r0
  int v9; // r4
  int v10; // r3
  int v11; // r0

  v5 = a4;
  if ( (a4 & 0x1000) == 0 )
  {
    ASN1_item_i2d_bio(a5, a1, a2);
    return 1;
  }

  v8 = BIO_new_NDEF(a1, (int)a2, (int)a5);
  v9 = (int)v8;
  if ( v8 )
  {
    SMIME_crlf_copy(a3, (int)v8, v5);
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

  ERR_put_error(13, 211, 65, (int)"asn_mime.c", 125);
  return 0;
}
