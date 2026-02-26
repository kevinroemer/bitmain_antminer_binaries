int __fastcall X509_load_cert_file(int a1, int a2, int a3)
{
  void *v6; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r6
  __int16 v9; // r2
  int v10; // r4
  int i; // r5
  int v12; // r1
  int v13; // r2
  int bio_X509_AUX; // r0
  _BOOL4 v16; // r0
  int v17; // [sp+0h] [bp-8h]

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = v7;
  if ( !v7 || BIO_ctrl((int)v7, 108, 3, a2) <= 0 )
  {
    v17 = 84;
    v9 = 2;
    goto LABEL_x1F0;
  }

  if ( a3 == 1 )
  {
    for ( i = 0; ; ++i )
    {
      bio_X509_AUX = PEM_read_bio_X509_AUX(v8, 0, nullptr, (char *)&value);
      v10 = bio_X509_AUX;
      if ( !bio_X509_AUX )
      {
        break;
      }

      if ( !X509_STORE_add_cert(*(_DWORD *)(a1 + 16), bio_X509_AUX) )
      {
        i = 0;
        goto LABEL_x1FC;
      }

      X509_free(v10, v12, v13);
    }

    v16 = (ERR_peek_last_error() & 0xFFF) == 108;
    if ( !i )
    {
      v16 = 0;
    }

    if ( v16 )
    {
      ERR_clear_error();
    }
    else
    {
      i = 0;
      ERR_put_error(11, 111, 9, (int)"crypto/x509/by_file.c", 97);
    }
  }
  else
  {
    if ( a3 != 2 )
    {
      v17 = 120;
      v9 = 100;

LABEL_x1F0:
      v10 = 0;
      i = 0;
      ERR_put_error(11, 111, v9, (int)"crypto/x509/by_file.c", v17);
      goto LABEL_x1FC;
    }

    v10 = d2i_X509_bio(v8, 0);
    if ( v10 )
    {
      i = X509_STORE_add_cert(*(_DWORD *)(a1 + 16), v10);
    }
    else
    {
      i = 0;
      ERR_put_error(11, 111, 13, (int)"crypto/x509/by_file.c", 112);
    }
  }

LABEL_x1FC:
  X509_free(v10, v12, v13);
  BIO_free((int)v8);
  return i;
}
