int __fastcall by_file_ctrl(int a1, int a2, int a3, int a4)
{
  _BOOL4 v4; // r4
  int default_cert_file_env; // r0
  int default_cert_file; // r0

  if ( a2 != 1 )
  {
    return 0;
  }

  if ( a4 == 3 )
  {
    default_cert_file_env = X509_get_default_cert_file_env();
    default_cert_file = ossl_safe_getenv(default_cert_file_env);
    if ( !default_cert_file )
    {
      default_cert_file = X509_get_default_cert_file();
    }

    v4 = X509_load_cert_crl_file(a1, default_cert_file, 1) != 0;
    if ( v4 )
    {
      return 1;
    }

    ERR_put_error(11, 101, 104, (int)"crypto/x509/by_file.c", 60);
    return v4;
  }

  if ( a4 != 1 )
  {
    return X509_load_cert_file(a1, a3, a4) != 0;
  }

  return X509_load_cert_crl_file(a1, a3, 1) != 0;
}
