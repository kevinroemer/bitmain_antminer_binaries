int __fastcall SSL_add_file_cert_subjects_to_stack(int a1, int a2)
{
  int v4; // r7
  int v5; // r0
  int v6; // r0
  int v7; // r6
  int v8; // r4
  int subject_name; // r0
  int v11; // r4
  int v12; // [sp+Ch] [bp-8h] BYREF

  v12 = 0;
  v4 = sk_set_cmp_func(a1, xname_cmp);
  v5 = BIO_s_file();
  v6 = BIO_new(v5);
  v7 = v6;
  if ( v6 )
  {
    if ( BIO_ctrl(v6, 108, 3, a2) )
    {
      while ( PEM_read_bio_X509(v7, (int)&v12, 0, nullptr) )
      {
        subject_name = X509_get_subject_name(v12);
        if ( !subject_name )
        {
          goto LABEL_xA3A;
        }

        v11 = X509_NAME_dup(subject_name);
        if ( !v11 )
        {
          goto LABEL_xA3A;
        }

        if ( sk_find(a1, v11) < 0 )
        {
          sk_push(a1, v11);
        }
        else
        {
          X509_NAME_free(v11);
        }
      }

      ERR_clear_error(0);
      v8 = 1;
    }
    else
    {
LABEL_xA3A:
      v8 = 0;
    }

    BIO_free(v7);
  }
  else
  {
    v8 = 0;
    ERR_put_error(20, 216, 65, "ssl_cert.c", 957);
  }

  if ( v12 )
  {
    X509_free();
  }

  sk_set_cmp_func(a1, v4);
  return v8;
}
