int __fastcall SSL_use_certificate_file(int a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r5
  int v9; // r2
  int v10; // r4
  int v11; // r6
  int v12; // r1
  int v13; // r2
  int bio_X509; // r0
  int v16; // r2
  int v17; // r0
  int v18; // [sp+0h] [bp-Ch]

  v6 = BIO_s_file();
  v7 = BIO_new(v6);
  v8 = v7;
  if ( !v7 )
  {
    v10 = 0;
    ERR_put_error(20, 200, 7, "ssl/ssl_rsa.c", 52);
    v11 = 0;
    goto LABEL_xD002;
  }

  if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
  {
    v18 = 57;
    v9 = 2;
    goto LABEL_xCFF6;
  }

  if ( a3 == 2 )
  {
    v17 = d2i_X509_bio(v8, 0);
    v16 = 13;
    v10 = v17;
  }
  else
  {
    if ( a3 != 1 )
    {
      v18 = 68;
      v9 = 124;

LABEL_xCFF6:
      v10 = 0;
      v11 = 0;
      ERR_put_error(20, 200, v9, "ssl/ssl_rsa.c", v18);
      goto LABEL_xD002;
    }

    bio_X509 = PEM_read_bio_X509(v8, 0, *(_DWORD *)(a1 + 3900), *(char **)(a1 + 3904));
    v16 = 9;
    v10 = bio_X509;
  }

  if ( v10 )
  {
    v11 = SSL_use_certificate(a1, v10);
  }
  else
  {
    v11 = 0;
    ERR_put_error(20, 200, v16, "ssl/ssl_rsa.c", 73);
  }

LABEL_xD002:
  X509_free(v10, v12, v13);
  BIO_free(v8);
  return v11;
}
