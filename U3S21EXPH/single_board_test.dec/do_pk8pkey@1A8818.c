int __fastcall do_pk8pkey(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int (__fastcall *a8)(unsigned __int8 *, int, int, const char *),
        const char *a9)
{
  _DWORD *v12; // r0
  void *v13; // r5
  bool v14; // zf
  int v15; // r6
  int v16; // r4
  signed int v18; // r9
  unsigned __int8 v19[1024]; // [sp+18h] [bp-400h] BYREF

  v12 = EVP_PKEY2PKCS8(a2);
  v13 = v12;
  if ( !v12 )
  {
    v16 = 0;
    ERR_put_error(9, 126, 115, (int)"pem_pk8.c", 120);
    return v16;
  }

  v14 = a4 == -1;
  if ( a4 == -1 )
  {
    v14 = a5 == 0;
  }

  if ( !v14 )
  {
    if ( a6 )
    {
      v15 = PKCS8_encrypt(a4, a5, a6, a7, 0, 0, 0, v12);
    }
    else
    {
      if ( a8 )
      {
        v18 = a8(v19, 1024, 1, a9);
      }
      else
      {
        v18 = PEM_def_callback(v19, 1024, 1, a9);
      }

      if ( v18 <= 0 )
      {
        ERR_put_error(9, 126, 111, (int)"pem_pk8.c", 130);
        PKCS8_PRIV_KEY_INFO_free(v13);
        return 0;
      }

      v15 = PKCS8_encrypt(a4, a5, v19, v18, 0, 0, 0, v13);
      OPENSSL_cleanse(v19, v18);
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
        v16 = PEM_ASN1_write_bio(
                (int (__fastcall *)(int, char **))i2d_X509_SIG,
                "ENCRYPTED PRIVATE KEY",
                a1,
                v15,
                nullptr,
                nullptr,
                0,
                nullptr,
                nullptr);
      }

      X509_SIG_free(v15);
      return v16;
    }

    return 0;
  }

  if ( a3 )
  {
    v16 = i2d_PKCS8_PRIV_KEY_INFO_bio(a1, (int)v12);
  }
  else
  {
    v16 = PEM_ASN1_write_bio(
            (int (__fastcall *)(int, char **))i2d_PKCS8_PRIV_KEY_INFO,
            "PRIVATE KEY",
            a1,
            (int)v12,
            nullptr,
            nullptr,
            0,
            nullptr,
            nullptr);
  }

  PKCS8_PRIV_KEY_INFO_free(v13);
  return v16;
}
