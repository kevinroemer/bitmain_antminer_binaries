int __fastcall PEM_write_bio(int a1, const char *a2, const char *a3, int a4, int a5)
{
  int v9; // r5
  size_t v10; // r10
  __int16 v11; // r2
  void *v12; // r4
  int v13; // r8
  signed int v15; // r0
  int v16; // r11
  int v17; // r8
  int v18; // r3
  size_t n; // r2
  void *v20; // r3
  int v21; // r2
  int v22; // r0
  int v23; // r0
  int v24[2]; // [sp+14h] [bp-8h] BYREF

  v9 = EVP_ENCODE_CTX_new();
  if ( !v9 )
  {
    goto LABEL_x17D8;
  }

  EVP_EncodeInit();
  v10 = strlen(a2);
  if ( BIO_write(a1, (int)"-----BEGIN ", 11) != 11
    || v10 != BIO_write(a1, (int)a2, v10)
    || BIO_write(a1, (int)"-----\n", 6) != 6
    || a3
    && (v15 = strlen(a3), v15 > 0)
    && (v15 != BIO_write(a1, (int)a3, v15) || BIO_write(a1, (int)&word_1F9390, 1) != 1) )
  {
    v11 = 7;
    v12 = nullptr;

LABEL_x17A2:
    v13 = 0;
    ERR_put_error(9, 114, v11, (int)"crypto/pem/pem_lib.c", 658);
    goto LABEL_x17B8;
  }

  v12 = CRYPTO_malloc((void *)8192);
  if ( !v12 )
  {
LABEL_x17D8:
    v11 = 65;
    v12 = nullptr;
    goto LABEL_x17A2;
  }

  if ( a5 > 0 )
  {
    v16 = 0;
    v17 = 0;
    v18 = a5;
    while ( 1 )
    {
      if ( v18 >= 5120 )
      {
        v18 = 5120;
      }

      n = v18;
      v20 = (void *)(a4 + v16);
      v16 += n;
      a5 -= n;
      if ( !EVP_EncodeUpdate(v9, (int)v12, (int)v24, v20, n) )
      {
        break;
      }

      v21 = v24[0];
      if ( v24[0] )
      {
        v22 = BIO_write(a1, (int)v12, v24[0]);
        v21 = v24[0];
        if ( v22 != v24[0] )
        {
          break;
        }
      }

      v18 = a5;
      v17 += v21;
      if ( a5 <= 0 )
      {
        EVP_EncodeFinal(v9, v12, v24);
        goto LABEL_x18A8;
      }
    }

LABEL_x1898:
    v11 = 7;
    goto LABEL_x17A2;
  }

  v17 = 0;
  EVP_EncodeFinal(v9, v12, v24);

LABEL_x18A8:
  if ( v24[0] > 0 )
  {
    v23 = BIO_write(a1, (int)v12, v24[0]);
    if ( v23 != v24[0] )
    {
      goto LABEL_x1898;
    }
  }

  if ( BIO_write(a1, (int)"-----END ", 9) != 9 )
  {
    goto LABEL_x1898;
  }

  if ( v10 != BIO_write(a1, (int)a2, v10) )
  {
    goto LABEL_x1898;
  }

  if ( BIO_write(a1, (int)"-----\n", 6) != 6 )
  {
    goto LABEL_x1898;
  }

  v13 = v17 + v24[0];
  if ( !v13 )
  {
    goto LABEL_x1898;
  }

LABEL_x17B8:
  EVP_ENCODE_CTX_free(v9);
  CRYPTO_clear_free(v12, 8192u, (size_t)"crypto/pem/pem_lib.c");
  return v13;
}
