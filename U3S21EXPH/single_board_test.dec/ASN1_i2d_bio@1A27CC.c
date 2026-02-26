int __fastcall ASN1_i2d_bio(int (__fastcall *a1)(int, _BYTE **), int a2, int a3)
{
  int v6; // r4
  _BYTE *v7; // r6
  int v8; // r5
  int v9; // r0
  bool v10; // zf
  int v11; // r4
  _BYTE *v13; // [sp+Ch] [bp-8h] BYREF

  v6 = a1(a3, nullptr);
  v7 = CRYPTO_malloc(v6, (int)"a_i2d_fp.c", 90);
  if ( v7 )
  {
    v13 = v7;
    v8 = 0;
    a1(a3, &v13);
    do
    {
      v9 = BIO_write(a2, (int)&v7[v8], v6);
      v10 = v9 == v6;
      v8 += v9;
      v6 -= v9;
      if ( v10 )
      {
        v11 = 1;
        goto LABEL_x2814;
      }
    }
    while ( v9 > 0 );

    v11 = 0;

LABEL_x2814:
    CRYPTO_free(v7);
  }
  else
  {
    v11 = 0;
    ERR_put_error(13, 116, 65, (int)"a_i2d_fp.c", 92);
  }

  return v11;
}
