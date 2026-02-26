int __fastcall ASN1_item_i2d_bio(unsigned __int8 *a1, int a2, signed int *a3)
{
  int v3; // r5
  int v5; // r0
  int v6; // r6
  int v7; // r4
  int v8; // r0
  bool v9; // zf
  void *ptr; // [sp+Ch] [bp-8h] BYREF

  v3 = 0;
  ptr = nullptr;
  v5 = ASN1_item_i2d(a3, &ptr, a1);
  v6 = (int)ptr;
  v7 = v5;
  if ( ptr )
  {
    while ( 1 )
    {
      v8 = BIO_write(a2, v6 + v3, v7);
      v9 = v8 == v7;
      v3 += v8;
      v7 -= v8;
      if ( v9 )
      {
        v6 = 1;
        goto LABEL_x522;
      }

      if ( v8 <= 0 )
      {
        break;
      }

      v6 = (int)ptr;
    }

    v6 = 0;

LABEL_x522:
    CRYPTO_free(ptr);
  }
  else
  {
    ERR_put_error(13, 192, 65, (int)"a_i2d_fp.c", 140);
  }

  return v6;
}
