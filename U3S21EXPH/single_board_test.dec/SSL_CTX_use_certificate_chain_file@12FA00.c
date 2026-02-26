int __fastcall SSL_CTX_use_certificate_chain_file(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r6
  int bio_X509_AUX; // r8
  int v9; // r7
  char *bio_X509; // r5
  unsigned int error; // r0
  int v13; // r0

  v4 = ERR_clear_error(a1);
  v5 = BIO_s_file(v4);
  v6 = BIO_new(v5);
  v7 = v6;
  if ( !v6 )
  {
    v9 = 0;
    ERR_put_error(20, 220, 7, "ssl_rsa.c", 677);
    return v9;
  }

  if ( BIO_ctrl(v6, 108, 3, a2) <= 0 )
  {
    ERR_put_error(20, 220, 2, "ssl_rsa.c", 682);
  }
  else
  {
    bio_X509_AUX = PEM_read_bio_X509_AUX(v7, 0, a1[27], a1[28]);
    if ( bio_X509_AUX )
    {
      if ( ssl_cert_inst(a1 + 44) )
      {
        v9 = ssl_set_cert((_DWORD *)a1[44], bio_X509_AUX);
        if ( !ERR_peek_error(v9) && v9 )
        {
          SSL_CTX_ctrl((int)a1, 88, 0, nullptr);
          while ( 1 )
          {
            bio_X509 = (char *)PEM_read_bio_X509(v7, 0, a1[27], a1[28]);
            if ( !bio_X509 )
            {
              break;
            }

            if ( !SSL_CTX_ctrl((int)a1, 89, 0, bio_X509) )
            {
              v9 = 0;
              X509_free(bio_X509);
              goto LABEL_xA5C;
            }
          }

          error = ERR_peek_last_error(a1, 89, 0);
          if ( HIBYTE(error) == 9 && (error & 0xFFF) == 108 )
          {
            ERR_clear_error(108);
            goto LABEL_xA5C;
          }
        }
      }
      else
      {
        v13 = ERR_put_error(20, 171, 65, "ssl_rsa.c", 374);
        ERR_peek_error(v13);
      }

      v9 = 0;

LABEL_xA5C:
      X509_free(bio_X509_AUX);
      goto LABEL_xA62;
    }

    ERR_put_error(20, 220, 9, "ssl_rsa.c", 689);
  }

  v9 = 0;

LABEL_xA62:
  BIO_free(v7);
  return v9;
}
