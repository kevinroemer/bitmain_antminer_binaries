int __fastcall ASN1_item_i2d_fp(unsigned __int8 *a1, int a2, signed int *a3)
{
  void *v6; // r0
  int v7; // r0
  int v8; // r7
  int v9; // r3
  int v10; // r5
  int v11; // r0
  int v12; // r6
  int v13; // r4
  int v14; // r0
  bool v15; // zf
  void *ptr; // [sp+Ch] [bp-8h] BYREF

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = v7;
  if ( v7 )
  {
    v9 = a2;
    v10 = 0;
    BIO_ctrl(v7, 106, 0, v9);
    ptr = nullptr;
    v11 = ASN1_item_i2d(a3, &ptr, a1);
    v12 = (int)ptr;
    v13 = v11;
    if ( ptr )
    {
      while ( 1 )
      {
        v14 = BIO_write(v8, v12 + v10, v13);
        v15 = v13 == v14;
        v10 += v14;
        v13 -= v14;
        if ( v15 )
        {
          v12 = 1;
          goto LABEL_xD56;
        }

        if ( v14 <= 0 )
        {
          break;
        }

        v12 = (int)ptr;
      }

      v12 = 0;

LABEL_xD56:
      CRYPTO_free(ptr);
    }
    else
    {
      ERR_put_error(13, 192, 65, (int)"a_i2d_fp.c", 140);
    }

    BIO_free(v8);
  }
  else
  {
    v12 = 0;
    ERR_put_error(13, 193, 7, (int)"a_i2d_fp.c", 123);
  }

  return v12;
}
