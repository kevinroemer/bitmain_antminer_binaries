int __fastcall SSL_load_client_CA_file(int a1)
{
  int v2; // r4
  int v3; // r0
  int v4; // r7
  int v5; // r0
  bool v6; // zf
  int v7; // r6
  int v8; // r5
  int subject_name; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r0
  int v16; // r0
  int v17; // r1
  int v18; // r2
  _DWORD v19[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = 0;
  v3 = BIO_s_file();
  v4 = BIO_new(v3);
  v19[0] = 0;
  v5 = OPENSSL_LH_new(xname_hash, xname_cmp);
  v6 = v4 == 0;
  if ( v4 )
  {
    v6 = v5 == 0;
  }

  v7 = v5;
  v8 = v6;
  if ( v6 )
  {
    v8 = 0;
    ERR_put_error(20, 185, 65, "ssl/ssl_cert.c", 613);

LABEL_x68AA:
    X509_NAME_free(v2);
    v16 = v8;
    v8 = 0;
    OPENSSL_sk_pop_free(v16, X509_NAME_free);
    BIO_free(v4);
    X509_free(v19[0], v17, v18);
    OPENSSL_LH_free(v7);
    return v8;
  }

  if ( !BIO_ctrl(v4, 108, 3, a1) )
  {
    v8 = 0;
    v2 = 0;
    goto LABEL_x68AA;
  }

  v2 = v8;
  while ( PEM_read_bio_X509(v4, (int)v19, 0, nullptr) )
  {
    while ( 1 )
    {
      if ( !v8 )
      {
        v8 = OPENSSL_sk_new_null();
        if ( !v8 )
        {
          ERR_put_error(20, 185, 65, "ssl/ssl_cert.c", 626);
          goto LABEL_x68AA;
        }
      }

      subject_name = X509_get_subject_name(v19[0]);
      v2 = subject_name;
      if ( !subject_name )
      {
        goto LABEL_x68AA;
      }

      v10 = X509_NAME_dup(subject_name);
      v2 = v10;
      if ( !v10 )
      {
        goto LABEL_x68AA;
      }

      if ( !OPENSSL_LH_retrieve(v7, v10) )
      {
        break;
      }

      v11 = v2;
      v2 = 0;
      X509_NAME_free(v11);
      if ( !PEM_read_bio_X509(v4, (int)v19, 0, nullptr) )
      {
        goto LABEL_x686C;
      }
    }

    OPENSSL_LH_insert(v7, v2);
    if ( !OPENSSL_sk_push(v8, v2) )
    {
      goto LABEL_x68AA;
    }
  }

LABEL_x686C:
  BIO_free(v4);
  X509_free(v19[0], v12, v13);
  v14 = OPENSSL_LH_free(v7);
  if ( v8 )
  {
    ERR_clear_error(v14);
    return v8;
  }

  return v8;
}
