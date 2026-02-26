int __fastcall SSL_CTX_use_PrivateKey_file(int a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r5
  int v10; // r0
  int v11; // r2
  int v12; // r6
  int v13; // r4
  int bio_PrivateKey; // r0

  v6 = BIO_s_file();
  v7 = BIO_new(v6);
  v8 = v7;
  if ( v7 )
  {
    if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
    {
      ERR_put_error(20, 176, 2, "ssl/ssl_rsa.c", 521);
      goto LABEL_xB24;
    }

    if ( a3 == 1 )
    {
      bio_PrivateKey = PEM_read_bio_PrivateKey(v8, 0, *(_DWORD *)(a1 + 112), *(char **)(a1 + 116));
      v11 = 9;
      v12 = bio_PrivateKey;
    }
    else
    {
      if ( a3 != 2 )
      {
        ERR_put_error(20, 176, 124, "ssl/ssl_rsa.c", 533);

LABEL_xB24:
        BIO_free(v8);
        return 0;
      }

      v10 = d2i_PrivateKey_bio(v8, 0);
      v11 = 13;
      v12 = v10;
    }

    if ( !v12 )
    {
      ERR_put_error(20, 176, v11, "ssl/ssl_rsa.c", 537);
      goto LABEL_xB24;
    }

    v13 = SSL_CTX_use_PrivateKey(a1, v12);
    EVP_PKEY_free(v12);
    BIO_free(v8);
    return v13;
  }
  else
  {
    ERR_put_error(20, 176, 7, "ssl/ssl_rsa.c", 516);
    BIO_free(0);
    return 0;
  }
}
