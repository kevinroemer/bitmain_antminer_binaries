int __fastcall get_next_file(const char *a1, DIR ***a2)
{
  size_t v4; // r9
  const char *v5; // r0
  const char *v6; // r5
  size_t v7; // r0
  bool v8; // zf
  bool v9; // cc
  size_t v10; // r4
  const char *v11; // r0
  void *v12; // r4
  unsigned __int8 *v13; // r0
  unsigned __int8 *v14; // r10
  int v15; // r4

  v4 = strlen(a1);
  while ( 1 )
  {
    v5 = (const char *)OPENSSL_DIR_read(a2, a1);
    v6 = v5;
    if ( !v5 )
    {
      break;
    }

    while ( 1 )
    {
      v7 = strlen(v5);
      v8 = v7 == 5;
      v9 = v7 > 5;
      v10 = v7;
      v11 = &v6[v7 - 5];
      if ( v9 )
      {
        break;
      }

      if ( v8 )
      {
        goto LABEL_x43A;
      }

      v5 = (const char *)OPENSSL_DIR_read(a2, a1);
      v6 = v5;
      if ( !v5 )
      {
        goto LABEL_x4A0;
      }
    }

    if ( !strcasecmp(v11, ".conf") )
    {
      goto LABEL_x44A;
    }

LABEL_x43A:
    if ( strcasecmp(&v6[v10 - 4], ".cnf") )
    {
      continue;
    }

LABEL_x44A:
    v12 = (void *)(v10 + v4 + 2);
    v13 = (unsigned __int8 *)CRYPTO_zalloc(v12);
    v14 = v13;
    if ( !v13 )
    {
      ERR_put_error(14, 107, 65, (int)"crypto/conf/conf_def.c", 740);
      break;
    }

    if ( !*v13 )
    {
      OPENSSL_strlcpy(v13, a1, (unsigned int)v12);
      OPENSSL_strlcat(v14, "/", (unsigned int)v12);
    }

    OPENSSL_strlcat(v14, v6, (unsigned int)v12);
    v15 = BIO_new_file((int)v14, "r");
    CRYPTO_free(v14);
    if ( v15 )
    {
      return v15;
    }
  }

LABEL_x4A0:
  OPENSSL_DIR_end(a2);
  *a2 = nullptr;
  return 0;
}
