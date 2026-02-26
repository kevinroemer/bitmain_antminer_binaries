int __fastcall dir_ctrl(int a1, int a2, char *a3, int a4)
{
  int v4; // r5
  int v6; // r4
  int default_cert_dir_env; // r0
  char *v8; // r0
  char *default_cert_dir; // r0

  if ( a2 != 2 )
  {
    return 0;
  }

  v4 = *(_DWORD *)(a1 + 12);
  if ( a4 != 3 )
  {
    return add_cert_dir_isra_0((int *)(v4 + 4), a3, a4);
  }

  default_cert_dir_env = X509_get_default_cert_dir_env();
  v8 = (char *)ossl_safe_getenv(default_cert_dir_env);
  if ( !v8 )
  {
    default_cert_dir = (char *)X509_get_default_cert_dir();
    v6 = add_cert_dir_isra_0((int *)(v4 + 4), default_cert_dir, 1);
    if ( v6 )
    {
      return v6;
    }

    goto LABEL_x170;
  }

  v6 = add_cert_dir_isra_0((int *)(v4 + 4), v8, 1);
  if ( !v6 )
  {
LABEL_x170:
    ERR_put_error(11, 102, 103, (int)"crypto/x509/by_dir.c", 84);
  }

  return v6;
}
