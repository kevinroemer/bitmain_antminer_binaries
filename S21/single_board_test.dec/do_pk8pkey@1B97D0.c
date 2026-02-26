int __fastcall do_pk8pkey(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int (__fastcall *a8)(_BYTE *, int, int, char *),
        char *s)
{
  int v12; // r0
  int v13; // r4
  bool v14; // zf
  int v15; // r5
  int v16; // r4
  int v18; // r5
  int v19; // r9
  _BYTE v20[1028]; // [sp+10h] [bp-404h] BYREF

  v12 = EVP_PKEY2PKCS8(a2);
  v13 = v12;
  if ( !v12 )
  {
    ERR_put_error(9, 126, 115, (int)"crypto/pem/pem_pk8.c", 73);
    return 0;
  }

  v14 = a4 == -1;
  if ( a4 == -1 )
  {
    v14 = a5 == 0;
  }

  if ( v14 )
  {
    if ( a3 )
    {
      v18 = i2d_PKCS8_PRIV_KEY_INFO_bio(a1, v12);
    }
    else
    {
      v18 = PEM_write_bio_PKCS8_PRIV_KEY_INFO(a1, v12);
    }

    PKCS8_PRIV_KEY_INFO_free(v13);
    return v18;
  }
  else
  {
    if ( a6 )
    {
      v15 = PKCS8_encrypt(a4, a5, a6, a7, 0, 0, 0, v12);
    }
    else
    {
      if ( a8 )
      {
        v19 = a8(v20, 1024, 1, s);
      }
      else
      {
        v19 = PEM_def_callback(v20, 1024, 1, s);
      }

      if ( v19 <= 0 )
      {
        ERR_put_error(9, 126, 111, (int)"crypto/pem/pem_pk8.c", 83);
        PKCS8_PRIV_KEY_INFO_free(v13);
        return 0;
      }

      v15 = PKCS8_encrypt(a4, a5, v20, v19, 0, 0, 0, v13);
      OPENSSL_cleanse(v20, v19);
    }

    PKCS8_PRIV_KEY_INFO_free(v13);
    if ( v15 )
    {
      if ( a3 )
      {
        v16 = i2d_PKCS8_bio(a1, v15);
      }
      else
      {
        v16 = PEM_write_bio_PKCS8(a1, v15);
      }

      X509_SIG_free(v15);
      return v16;
    }
    else
    {
      return 0;
    }
  }
}
