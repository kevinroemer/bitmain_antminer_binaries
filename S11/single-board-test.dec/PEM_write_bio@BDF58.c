int __fastcall PEM_write_bio(int a1, const char *a2, const char *a3, int a4, int a5)
{
  size_t v9; // r6
  __int16 v10; // r2
  int v12; // r9
  signed int v13; // r6
  unsigned __int8 *v14; // r10
  int v15; // r11
  int v16; // r8
  size_t n; // r6
  void *v18; // r3
  int v19; // r2
  int v20; // r0
  int v21; // r0
  int v22; // [sp+14h] [bp-68h] BYREF
  _BYTE v23[100]; // [sp+18h] [bp-64h] BYREF

  EVP_EncodeInit(v23);
  v9 = strlen(a2);
  if ( BIO_write(a1, (int)"-----BEGIN ", 11) != 11 )
  {
    goto LABEL_xDF82;
  }

  v12 = BIO_write(a1, (int)a2, v9);
  if ( v12 != v9 )
  {
    goto LABEL_xDF82;
  }

  if ( BIO_write(a1, (int)"-----\n", 6) != 6 )
  {
    goto LABEL_xDF82;
  }

  v13 = strlen(a3);
  if ( v13 > 0 && (BIO_write(a1, (int)a3, v13) != v13 || BIO_write(a1, (int)"\n", 1) != 1) )
  {
    goto LABEL_xDF82;
  }

  v14 = CRYPTO_malloc(8192, (int)"pem_lib.c", 621);
  if ( !v14 )
  {
    v10 = 65;
    goto LABEL_xDF84;
  }

  if ( a5 > 0 )
  {
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      n = a5;
      v18 = (void *)(a4 + v15);
      if ( a5 >= 5120 )
      {
        n = 5120;
      }

      v15 += n;
      EVP_EncodeUpdate((int)v23, (int)v14, (int)&v22, v18, n);
      v19 = v22;
      a5 -= n;
      if ( v22 )
      {
        v20 = BIO_write(a1, (int)v14, v22);
        v19 = v22;
        if ( v20 != v22 )
        {
          break;
        }
      }

      v16 += v19;
      if ( a5 <= 0 )
      {
        goto LABEL_xE05C;
      }
    }

LABEL_xE046:
    OPENSSL_cleanse(v14, 8192u);
    CRYPTO_free(v14);
    v10 = 7;
    goto LABEL_xDF84;
  }

  v16 = 0;

LABEL_xE05C:
  EVP_EncodeFinal(v23, v14, &v22);
  if ( v22 > 0 )
  {
    v21 = BIO_write(a1, (int)v14, v22);
    if ( v21 != v22 )
    {
      goto LABEL_xE046;
    }
  }

  OPENSSL_cleanse(v14, 8192u);
  CRYPTO_free(v14);
  if ( BIO_write(a1, (int)"-----END ", 9) != 9
    || v12 != BIO_write(a1, (int)a2, v12)
    || BIO_write(a1, (int)"-----\n", 6) != 6 )
  {
LABEL_xDF82:
    v10 = 7;

LABEL_xDF84:
    ERR_put_error(9, 114, v10, (int)"pem_lib.c", 653);
    return 0;
  }

  return v22 + v16;
}
