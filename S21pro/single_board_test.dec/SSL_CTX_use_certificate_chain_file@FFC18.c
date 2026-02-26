int __fastcall SSL_CTX_use_certificate_chain_file(int a1, int a2)
{
  int v4; // r0
  int v5; // r7
  char *v6; // r8
  int v7; // r0
  int v8; // r0
  int v9; // r6
  int bio_X509_AUX; // r0
  int v11; // r9
  int v12; // r10
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r0
  int v19; // r1
  int v20; // r2
  int bio_X509; // r0
  int v22; // r4
  unsigned int error; // r0

  v4 = ERR_clear_error(a1);
  if ( !a1 )
  {
    __und(255u);
  }

  v5 = *(_DWORD *)(a1 + 112);
  v6 = *(char **)(a1 + 116);
  v7 = BIO_s_file(v4);
  v8 = BIO_new(v7);
  v9 = v8;
  if ( v8 )
  {
    if ( BIO_ctrl(v8, 108, 3, a2) <= 0 )
    {
      v11 = 0;
      ERR_put_error(20, 220, 2, "ssl/ssl_rsa.c", 596);
      v12 = 0;
    }
    else
    {
      bio_X509_AUX = PEM_read_bio_X509_AUX(v9, 0, v5, v6);
      v11 = bio_X509_AUX;
      if ( bio_X509_AUX )
      {
        v12 = SSL_CTX_use_certificate(a1, bio_X509_AUX);
        v13 = ERR_peek_error();
        v16 = v12;
        if ( v12 )
        {
          v16 = 1;
        }

        if ( v13 )
        {
          v16 = 0;
        }

        v17 = v16;
        if ( v16 && (v17 = SSL_CTX_ctrl(a1, 88, 0, 0)) != 0 )
        {
          while ( 1 )
          {
            bio_X509 = PEM_read_bio_X509(v9, 0, v5, v6);
            v22 = bio_X509;
            if ( !bio_X509 )
            {
              break;
            }

            if ( !SSL_CTX_ctrl(a1, 89, 0, bio_X509) )
            {
              v12 = 0;
              X509_free(v22, v19, v20);
              goto LABEL_xC8E;
            }
          }

          error = ERR_peek_last_error();
          if ( HIBYTE(error) == 9 && (error & 0xFFF) == 108 )
          {
            ERR_clear_error(108);
          }
          else
          {
            v12 = 0;
          }
        }
        else
        {
          v12 = v17;
        }
      }
      else
      {
        v12 = 0;
        ERR_put_error(20, 220, 9, "ssl/ssl_rsa.c", 603);
      }
    }
  }
  else
  {
    v11 = 0;
    ERR_put_error(20, 220, 7, "ssl/ssl_rsa.c", 591);
    v12 = 0;
  }

LABEL_xC8E:
  X509_free(v11, v14, v15);
  BIO_free(v9);
  return v12;
}
