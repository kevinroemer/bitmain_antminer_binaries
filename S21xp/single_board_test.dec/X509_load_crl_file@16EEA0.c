int __fastcall X509_load_crl_file(int a1, int a2, int a3)
{
  void *v6; // r0
  _DWORD *v7; // r0
  int v8; // r6
  __int16 v9; // r2
  int v10; // r4
  int i; // r5
  int bio_X509_CRL; // r0
  _BOOL4 v14; // r0
  int v15; // [sp+0h] [bp-8h]

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = (int)v7;
  if ( !v7 || BIO_ctrl((int)v7, 108, 3, a2) <= 0 )
  {
    v15 = 141;
    v9 = 2;
    goto LABEL_xED8;
  }

  if ( a3 == 1 )
  {
    for ( i = 0; ; ++i )
    {
      bio_X509_CRL = PEM_read_bio_X509_CRL(v8, 0, 0, (char *)&value);
      v10 = bio_X509_CRL;
      if ( !bio_X509_CRL )
      {
        break;
      }

      if ( !X509_STORE_add_crl(*(_DWORD *)(a1 + 16), bio_X509_CRL) )
      {
        i = 0;
        goto LABEL_xEE4;
      }

      X509_CRL_free(v10);
    }

    v14 = (ERR_peek_last_error() & 0xFFF) == 108;
    if ( !i )
    {
      v14 = 0;
    }

    if ( v14 )
    {
      ERR_clear_error();
    }
    else
    {
      i = 0;
      ERR_put_error(11, 112, 9, (int)"crypto/x509/by_file.c", 154);
    }
  }
  else
  {
    if ( a3 != 2 )
    {
      v15 = 177;
      v9 = 100;

LABEL_xED8:
      v10 = 0;
      i = 0;
      ERR_put_error(11, 112, v9, (int)"crypto/x509/by_file.c", v15);
      goto LABEL_xEE4;
    }

    v10 = d2i_X509_CRL_bio(v8, 0);
    if ( v10 )
    {
      i = X509_STORE_add_crl(*(_DWORD *)(a1 + 16), v10);
    }
    else
    {
      i = 0;
      ERR_put_error(11, 112, 13, (int)"crypto/x509/by_file.c", 169);
    }
  }

LABEL_xEE4:
  X509_CRL_free(v10);
  BIO_free(v8);
  return i;
}
