int __fastcall ASN1_i2d_fp(int (__fastcall *a1)(int, _BYTE **), int a2, int a3)
{
  void *v6; // r0
  int v7; // r0
  int v8; // r7
  int v9; // r4
  _BYTE *v10; // r6
  int v11; // r5
  int v12; // r0
  bool v13; // zf
  int v14; // r4
  _BYTE *v16; // [sp+Ch] [bp-8h] BYREF

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = v7;
  if ( v7 )
  {
    BIO_ctrl(v7, 106, 0, a2);
    v9 = a1(a3, nullptr);
    v10 = CRYPTO_malloc(v9, (int)"a_i2d_fp.c", 90);
    if ( v10 )
    {
      v16 = v10;
      v11 = 0;
      a1(a3, &v16);
      do
      {
        v12 = BIO_write(v8, (int)&v10[v11], v9);
        v13 = v9 == v12;
        v11 += v12;
        v9 -= v12;
        if ( v13 )
        {
          v14 = 1;
          goto LABEL_x392;
        }
      }
      while ( v12 > 0 );

      v14 = 0;

LABEL_x392:
      CRYPTO_free(v10);
    }
    else
    {
      v14 = 0;
      ERR_put_error(13, 116, 65, (int)"a_i2d_fp.c", 92);
    }

    BIO_free(v8);
  }
  else
  {
    v14 = 0;
    ERR_put_error(13, 117, 7, (int)"a_i2d_fp.c", 73);
  }

  return v14;
}
