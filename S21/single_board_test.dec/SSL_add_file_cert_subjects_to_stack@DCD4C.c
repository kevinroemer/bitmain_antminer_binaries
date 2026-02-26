int __fastcall SSL_add_file_cert_subjects_to_stack(int a1, int a2)
{
  int v4; // r8
  int v5; // r0
  int v6; // r0
  int v7; // r6
  int bio_X509; // r0
  int subject_name; // r0
  int v10; // r0
  int v11; // r4
  int v12; // r4
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v17; // [sp+Ch] [bp-4h] BYREF

  v17 = 0;
  v4 = OPENSSL_sk_set_cmp_func(a1, xname_sk_cmp);
  v5 = BIO_s_file();
  v6 = BIO_new(v5);
  v7 = v6;
  if ( !v6 )
  {
    v12 = 0;
    ERR_put_error(20, 216, 65, "ssl/ssl_cert.c", 675);
    goto LABEL_xDE2;
  }

  if ( !BIO_ctrl(v6, 108, 3, a2) )
  {
    goto LABEL_xDE0;
  }

LABEL_xD80:
  bio_X509 = PEM_read_bio_X509(v7, (int)&v17, 0, nullptr);
  if ( bio_X509 )
  {
    while ( 1 )
    {
      subject_name = X509_get_subject_name(v17);
      if ( !subject_name )
      {
        break;
      }

      v10 = X509_NAME_dup(subject_name);
      v11 = v10;
      if ( !v10 )
      {
        break;
      }

      if ( OPENSSL_sk_find(a1, v10) < 0 )
      {
        if ( OPENSSL_sk_push(a1, v11) )
        {
          goto LABEL_xD80;
        }

        v13 = v11;
        v12 = 0;
        X509_NAME_free(v13);
        goto LABEL_xDE2;
      }

      X509_NAME_free(v11);
      bio_X509 = PEM_read_bio_X509(v7, (int)&v17, 0, nullptr);
      if ( !bio_X509 )
      {
        goto LABEL_xDC0;
      }
    }

LABEL_xDE0:
    v12 = 0;
    goto LABEL_xDE2;
  }

LABEL_xDC0:
  v12 = 1;
  ERR_clear_error(bio_X509);

LABEL_xDE2:
  BIO_free(v7);
  X509_free(v17, v14, v15);
  OPENSSL_sk_set_cmp_func(a1, v4);
  return v12;
}
