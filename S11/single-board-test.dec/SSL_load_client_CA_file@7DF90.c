void *__fastcall SSL_load_client_CA_file(int a1)
{
  void *v2; // r6
  int v3; // r0
  int v4; // r0
  bool v5; // zf
  int v6; // r7
  void *v7; // r5
  int v8; // r3
  int bio_X509; // r0
  int subject_name; // r0
  int v11; // r4
  int v12; // r0
  int v14; // [sp+Ch] [bp-8h] BYREF

  v14 = 0;
  v2 = (void *)sk_new(xname_cmp);
  v3 = BIO_s_file();
  v4 = BIO_new(v3);
  v5 = v2 == nullptr;
  if ( v2 )
  {
    v5 = v4 == 0;
  }

  v6 = v4;
  if ( v5 )
  {
    v8 = 884;

LABEL_xE012:
    ERR_put_error(20, 185, 65, "ssl_cert.c", v8);
  }
  else
  {
    v7 = nullptr;
    if ( BIO_ctrl(v4, 108, 3, a1) )
    {
      while ( 1 )
      {
        bio_X509 = PEM_read_bio_X509(v6, (int)&v14, 0, nullptr);
        if ( !bio_X509 )
        {
          goto LABEL_xE026;
        }

        if ( !v7 )
        {
          v7 = (void *)sk_new_null(bio_X509);
          if ( !v7 )
          {
            v8 = 897;
            goto LABEL_xE012;
          }
        }

        subject_name = X509_get_subject_name(v14);
        if ( !subject_name || (v11 = X509_NAME_dup(subject_name)) == 0 )
        {
          sk_pop_free(v7);
          v7 = nullptr;
          sk_free(v2);
          goto LABEL_xE02C;
        }

        if ( sk_find(v2, v11) < 0 )
        {
          sk_push(v2, v11);
          sk_push(v7, v11);
        }
        else
        {
          X509_NAME_free(v11);
        }
      }
    }
  }

  v7 = v2;
  if ( !v2 )
  {
    goto LABEL_xE02C;
  }

  v7 = nullptr;

LABEL_xE026:
  sk_free(v2);

LABEL_xE02C:
  if ( v6 )
  {
    BIO_free(v6);
  }

  v12 = v14;
  if ( v14 )
  {
    v12 = X509_free(v14);
  }

  if ( v7 )
  {
    ERR_clear_error(v12);
  }

  return v7;
}
