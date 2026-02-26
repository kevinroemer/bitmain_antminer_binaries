int __fastcall SSL_CTX_use_PrivateKey_file(int a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r5
  int v9; // r4
  int v11; // r0
  int v12; // r2
  int *v13; // r6
  int bio_PrivateKey; // r0

  v6 = BIO_s_file();
  v7 = BIO_new(v6);
  v8 = v7;
  if ( !v7 )
  {
    v9 = 0;
    ERR_put_error(20, 176, 7, "ssl_rsa.c", 609);
    return v9;
  }

  if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
  {
    ERR_put_error(20, 176, 2, "ssl_rsa.c", 614);
    v9 = 0;
    goto LABEL_x1F86;
  }

  if ( a3 == 1 )
  {
    bio_PrivateKey = PEM_read_bio_PrivateKey(v8, 0, *(_DWORD *)(a1 + 108), *(char **)(a1 + 112));
    v12 = 9;
    v13 = (int *)bio_PrivateKey;

LABEL_x1F9E:
    if ( v13 )
    {
      v9 = ssl_cert_inst((_DWORD *)(a1 + 176));
      if ( v9 )
      {
        v9 = ssl_set_pkey(*(_DWORD **)(a1 + 176), v13);
      }
      else
      {
        ERR_put_error(20, 174, 65, "ssl_rsa.c", 594);
      }

      EVP_PKEY_free(v13);
    }
    else
    {
      v9 = 0;
      ERR_put_error(20, 176, v12, "ssl_rsa.c", 630);
    }

    goto LABEL_x1F86;
  }

  if ( a3 == 2 )
  {
    v11 = d2i_PrivateKey_bio(v8, 0);
    v12 = 13;
    v13 = (int *)v11;
    goto LABEL_x1F9E;
  }

  v9 = 0;
  ERR_put_error(20, 176, 124, "ssl_rsa.c", 626);

LABEL_x1F86:
  BIO_free(v8);
  return v9;
}
