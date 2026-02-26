int __fastcall dir_ctrl(int a1, int a2, const char *a3, char *a4)
{
  int v4; // r5
  int v5; // r4
  const char *default_cert_dir_env; // r0
  char *v8; // r0
  const char *v9; // r1
  const char *default_cert_dir; // r0

  v4 = *(_DWORD *)(a1 + 12);
  if ( a2 != 2 )
  {
    return 0;
  }

  if ( a4 == (char *)3 )
  {
    default_cert_dir_env = (const char *)X509_get_default_cert_dir_env();
    v8 = getenv(default_cert_dir_env);
    v9 = v8;
    if ( v8 )
    {
      v5 = (unsigned __int8)*v8;
      if ( !*v8 )
      {
        ERR_put_error(11, 100, 113, (int)"by_dir.c", 204);
        goto LABEL_x8CE;
      }
    }
    else
    {
      default_cert_dir = (const char *)X509_get_default_cert_dir();
      v9 = default_cert_dir;
      if ( !default_cert_dir || !*default_cert_dir )
      {
        ERR_put_error(11, 100, 113, (int)"by_dir.c", 204);
        v5 = 0;
        goto LABEL_x8CE;
      }
    }

    v5 = add_cert_dir_part_0(v4, v9, (char *)1);
    if ( v5 )
    {
      return v5;
    }

LABEL_x8CE:
    ERR_put_error(11, 102, 103, (int)"by_dir.c", 138);
    return v5;
  }

  if ( !a3 || !*a3 )
  {
    ERR_put_error(11, 100, 113, (int)"by_dir.c", 204);
    return 0;
  }

  return add_cert_dir_part_0(*(_DWORD *)(a1 + 12), a3, a4);
}
