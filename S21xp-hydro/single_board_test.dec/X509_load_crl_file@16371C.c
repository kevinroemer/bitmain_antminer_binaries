int __fastcall X509_load_crl_file(int a1, int a2, int a3)
{
  void *v6; // r0
  int v7; // r0
  int v8; // r5
  int v9; // r6
  int bio_X509_CRL; // r4

  if ( !a2 )
  {
    return 1;
  }

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = v7;
  if ( v7 && BIO_ctrl(v7, 108, 3, a2) > 0 )
  {
    if ( a3 == 1 )
    {
      v9 = 0;
      while ( 1 )
      {
        bio_X509_CRL = PEM_read_bio_X509_CRL(v8, 0, 0, nullptr);
        if ( !bio_X509_CRL )
        {
          break;
        }

        ++v9;
        if ( !X509_STORE_add_crl(*(_DWORD *)(a1 + 16), bio_X509_CRL) )
        {
          v9 = 0;
          goto LABEL_x37E8;
        }

        X509_CRL_free(bio_X509_CRL);
      }

      if ( (ERR_peek_last_error() & 0xFFF) == 108 && v9 )
      {
        ERR_clear_error();
      }
      else
      {
        ERR_put_error(11, 112, 9, (int)"by_file.c", 209);
        v9 = 0;
      }
    }

    else if ( a3 == 2 )
    {
      bio_X509_CRL = d2i_X509_CRL_bio(v8, 0);
      if ( bio_X509_CRL )
      {
        v9 = X509_STORE_add_crl(*(_DWORD *)(a1 + 16), bio_X509_CRL);

LABEL_x37E8:
        X509_CRL_free(bio_X509_CRL);
      }
      else
      {
        v9 = 0;
        ERR_put_error(11, 112, 13, (int)"by_file.c", 224);
      }
    }
    else
    {
      v9 = 0;
      ERR_put_error(11, 112, 100, (int)"by_file.c", 232);
    }
  }
  else
  {
    ERR_put_error(11, 112, 2, (int)"by_file.c", 196);
    v9 = v8;
    if ( !v8 )
    {
      return v9;
    }

    v9 = 0;
  }

  BIO_free(v8);
  return v9;
}
