int __fastcall PEM_write_bio_ASN1_stream(
        int a1,
        signed int *a2,
        _DWORD *a3,
        __int16 a4,
        const char *a5,
        unsigned __int8 *a6)
{
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r9
  int v14; // r0
  int v15; // r5
  _DWORD *v16; // r0
  int v17; // r4
  int v18; // r3
  int v19; // r0

  v10 = BIO_printf(a1, "-----BEGIN %s-----\n", a5);
  v11 = BIO_f_base64(v10);
  v12 = BIO_new(v11);
  v13 = v12;
  if ( v12 )
  {
    v14 = BIO_push(v12, a1);
    v15 = v14;
    if ( (a4 & 0x1000) != 0 )
    {
      v16 = BIO_new_NDEF(v14, (int)a2, (int)a6);
      v17 = (int)v16;
      if ( v16 )
      {
        SMIME_crlf_copy(a3, (int)v16, a4);
        BIO_ctrl(v17, 11, 0, 0);
        do
        {
          v18 = BIO_pop(v17);
          v19 = v17;
          v17 = v18;
          BIO_free(v19);
        }
        while ( v15 != v17 );

        v17 = 1;
      }
      else
      {
        ERR_put_error(13, 211, 65, (int)"asn_mime.c", 125);
      }
    }
    else
    {
      v17 = 1;
      ASN1_item_i2d_bio(a6, v14, a2);
    }

    BIO_ctrl(v15, 11, 0, 0);
    BIO_pop(v15);
    BIO_free(v13);
  }
  else
  {
    v17 = 0;
    ERR_put_error(13, 210, 65, (int)"asn_mime.c", 155);
  }

  BIO_printf(a1, "-----END %s-----\n", a5);
  return v17;
}
