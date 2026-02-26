int __fastcall SSL_CTX_use_certificate_file(int a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r5
  int v9; // r4
  int bio_X509; // r0
  int v12; // r2
  int v13; // r6
  int v14; // r0

  v6 = BIO_s_file();
  v7 = BIO_new(v6);
  v8 = v7;
  if ( !v7 )
  {
    v9 = 0;
    ERR_put_error(20, 173, 7, "ssl_rsa.c", 447);
    return v9;
  }

  if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
  {
    ERR_put_error(20, 173, 2, "ssl_rsa.c", 452);
    goto LABEL_x9B4;
  }

  if ( a3 == 2 )
  {
    v14 = d2i_X509_bio(v8, 0);
    v12 = 13;
    v13 = v14;
  }
  else
  {
    if ( a3 != 1 )
    {
      ERR_put_error(20, 173, 124, "ssl_rsa.c", 463);
      goto LABEL_x9B4;
    }

    bio_X509 = PEM_read_bio_X509(v8, 0, *(_DWORD *)(a1 + 108), *(char **)(a1 + 112));
    v12 = 9;
    v13 = bio_X509;
  }

  if ( v13 )
  {
    v9 = ssl_cert_inst((_DWORD *)(a1 + 176));
    if ( v9 )
    {
      v9 = ssl_set_cert(*(_DWORD **)(a1 + 176), v13);
    }
    else
    {
      ERR_put_error(20, 171, 65, "ssl_rsa.c", 374);
    }

    X509_free(v13);
    goto LABEL_x9B6;
  }

  ERR_put_error(20, 173, v12, "ssl_rsa.c", 468);

LABEL_x9B4:
  v9 = 0;

LABEL_x9B6:
  BIO_free(v8);
  return v9;
}
