int __fastcall SSL_use_RSAPrivateKey_file(int a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r5
  int bio_RSAPrivateKey; // r0
  int v11; // r2
  int v12; // r6
  int v13; // r4
  int v14; // r0

  v6 = BIO_s_file();
  v7 = BIO_new(v6);
  v8 = v7;
  if ( v7 )
  {
    if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
    {
      ERR_put_error(20, 206, 2, "ssl/ssl_rsa.c", 179);
      goto LABEL_x1A2;
    }

    if ( a3 == 2 )
    {
      v14 = d2i_RSAPrivateKey_bio(v8, 0);
      v11 = 13;
      v12 = v14;
    }
    else
    {
      if ( a3 != 1 )
      {
        ERR_put_error(20, 206, 124, "ssl/ssl_rsa.c", 191);

LABEL_x1A2:
        BIO_free(v8);
        return 0;
      }

      bio_RSAPrivateKey = PEM_read_bio_RSAPrivateKey(v8, 0, *(_DWORD *)(a1 + 3900), *(_DWORD *)(a1 + 3904));
      v11 = 9;
      v12 = bio_RSAPrivateKey;
    }

    if ( !v12 )
    {
      ERR_put_error(20, 206, v11, "ssl/ssl_rsa.c", 195);
      goto LABEL_x1A2;
    }

    v13 = SSL_use_RSAPrivateKey(a1, v12);
    RSA_free(v12);
    BIO_free(v8);
    return v13;
  }
  else
  {
    ERR_put_error(20, 206, 7, "ssl/ssl_rsa.c", 174);
    BIO_free(0);
    return 0;
  }
}
