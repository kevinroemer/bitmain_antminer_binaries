int __fastcall SSL_use_certificate_file(int a1, int a2, int a3)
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
    ERR_put_error(20, 200, 7, "ssl_rsa.c", 92);
    return v9;
  }

  if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
  {
    ERR_put_error(20, 200, 2, "ssl_rsa.c", 97);
    goto LABEL_xEF6A;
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
      ERR_put_error(20, 200, 124, "ssl_rsa.c", 108);
      goto LABEL_xEF6A;
    }

    bio_X509 = PEM_read_bio_X509(
                 v8,
                 0,
                 *(_DWORD *)(*(_DWORD *)(a1 + 228) + 108),
                 *(_DWORD *)(*(_DWORD *)(a1 + 228) + 112));
    v12 = 9;
    v13 = bio_X509;
  }

  if ( v13 )
  {
    v9 = ssl_cert_inst((_DWORD *)(a1 + 152));
    if ( v9 )
    {
      v9 = ssl_set_cert(*(_DWORD **)(a1 + 152), v13);
    }
    else
    {
      ERR_put_error(20, 198, 65, "ssl_rsa.c", 76);
    }

    X509_free(v13);
    goto LABEL_xEF6C;
  }

  ERR_put_error(20, 200, v12, "ssl_rsa.c", 113);

LABEL_xEF6A:
  v9 = 0;

LABEL_xEF6C:
  BIO_free(v8);
  return v9;
}
