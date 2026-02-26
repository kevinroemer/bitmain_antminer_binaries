int __fastcall X509_load_cert_crl_file(int a1, int a2, int a3)
{
  int v5; // r0
  int v6; // r5
  _DWORD *bio; // r7
  int v8; // r5
  int v9; // r4
  bool v10; // cc
  unsigned int v11; // r1
  _DWORD *v12; // r6
  int v13; // r1

  if ( a3 != 1 )
  {
    return X509_load_cert_file(a1, a2, a3);
  }

  v5 = BIO_new_file(a2, "r");
  v6 = v5;
  if ( v5 )
  {
    bio = (_DWORD *)PEM_X509_INFO_read_bio(v5, 0, 0, &value);
    BIO_free(v6);
    if ( bio )
    {
      v8 = 0;
      v9 = 0;
      while ( 1 )
      {
        v10 = v9 < OPENSSL_sk_num((int)bio);
        v11 = v9++;
        if ( !v10 )
        {
          break;
        }

        v12 = (_DWORD *)OPENSSL_sk_value(bio, v11);
        if ( *v12 )
        {
          if ( !X509_STORE_add_cert(*(_DWORD *)(a1 + 16), *v12) )
          {
            goto LABEL_xF04C;
          }

          ++v8;
        }

        v13 = v12[1];
        if ( v13 )
        {
          if ( !X509_STORE_add_crl(*(_DWORD *)(a1 + 16), v13) )
          {
            goto LABEL_xF04C;
          }

          ++v8;
        }
      }

      if ( !v8 )
      {
        ERR_put_error(11, 132, 136, (int)"crypto/x509/by_file.c", 223);
      }

LABEL_xF04C:
      OPENSSL_sk_pop_free((int)bio, (void (__fastcall *)(int))X509_INFO_free);
      return v8;
    }
    else
    {
      ERR_put_error(11, 132, 9, (int)"crypto/x509/by_file.c", 205);
      return 0;
    }
  }
  else
  {
    ERR_put_error(11, 132, 2, (int)"crypto/x509/by_file.c", 199);
    return 0;
  }
}
