int __fastcall SSL_CTX_use_RSAPrivateKey_file(_DWORD *a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r5
  int v9; // r4
  int bio_RSAPrivateKey; // r0
  int v12; // r2
  int v13; // r6
  int *v14; // r8
  int v15; // r0

  v6 = BIO_s_file();
  v7 = BIO_new(v6);
  v8 = v7;
  if ( !v7 )
  {
    v9 = 0;
    ERR_put_error(20, 179, 7, "ssl_rsa.c", 535);
    return v9;
  }

  if ( BIO_ctrl(v7, 108, 3, a2) <= 0 )
  {
    ERR_put_error(20, 179, 2, "ssl_rsa.c", 540);
    v9 = 0;
    goto LABEL_x6D4;
  }

  if ( a3 == 2 )
  {
    v15 = d2i_RSAPrivateKey_bio(v8, 0);
    v12 = 13;
    v13 = v15;

LABEL_x6F2:
    if ( v13 )
    {
      v9 = ssl_cert_inst(a1 + 44);
      if ( v9 )
      {
        v14 = (int *)EVP_PKEY_new();
        if ( v14 )
        {
          RSA_up_ref(v13);
          EVP_PKEY_assign(v14, 6, v13);
          v9 = ssl_set_pkey((_DWORD *)a1[44], v14);
          EVP_PKEY_free(v14);
        }
        else
        {
          v9 = 0;
          ERR_put_error(20, 177, 6, "ssl_rsa.c", 514);
        }
      }
      else
      {
        ERR_put_error(20, 177, 65, "ssl_rsa.c", 510);
      }

      RSA_free(v13);
    }
    else
    {
      v9 = 0;
      ERR_put_error(20, 179, v12, "ssl_rsa.c", 556);
    }

    goto LABEL_x6D4;
  }

  if ( a3 == 1 )
  {
    bio_RSAPrivateKey = PEM_read_bio_RSAPrivateKey(v8, 0, a1[27], a1[28]);
    v12 = 9;
    v13 = bio_RSAPrivateKey;
    goto LABEL_x6F2;
  }

  v9 = 0;
  ERR_put_error(20, 179, 124, "ssl_rsa.c", 552);

LABEL_x6D4:
  BIO_free(v8);
  return v9;
}
