bool __fastcall by_file_ctrl(int a1, int a2, int a3, int a4)
{
  _BOOL4 v5; // r4
  const char *default_cert_file_env; // r0
  char *default_cert_file; // r1

  if ( a2 != 1 )
  {
    return 0;
  }

  if ( a4 == 3 )
  {
    default_cert_file_env = (const char *)X509_get_default_cert_file_env();
    default_cert_file = getenv(default_cert_file_env);
    if ( !default_cert_file )
    {
      default_cert_file = (char *)X509_get_default_cert_file();
    }

    v5 = X509_load_cert_crl_file_part_0(a1, (int)default_cert_file) != 0;
    if ( !v5 )
    {
      ERR_put_error(11, 101, 104, (int)"by_file.c", 111);
    }
  }

  else if ( a4 == 1 )
  {
    return X509_load_cert_crl_file_part_0(a1, a3) != 0;
  }
  else
  {
    return X509_load_cert_file(a1, a3, a4) != 0;
  }

  return v5;
}
