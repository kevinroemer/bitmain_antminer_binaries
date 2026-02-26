int __fastcall CONF_modules_load_file(char *a1, int a2, char a3)
{
  int v6; // r4
  char *v7; // r7
  int v8; // r6
  char *v10; // r0
  const char *default_cert_area; // r0
  size_t v12; // r9
  const char *v13; // r0

  v6 = NCONF_new(0);
  if ( !v6 )
  {
    v8 = 0;
    v7 = nullptr;
    goto LABEL_xAF6;
  }

  v7 = a1;
  if ( !a1 )
  {
    v10 = getenv("OPENSSL_CONF");
    if ( v10 )
    {
      v7 = BUF_strdup(v10);
      if ( v7 )
      {
        goto LABEL_xADC;
      }
    }
    else
    {
      default_cert_area = (const char *)X509_get_default_cert_area();
      v12 = strlen(default_cert_area) + 13;
      v7 = CRYPTO_malloc(v12, (int)"conf_mod.c", 539);
      if ( v7 )
      {
        v13 = (const char *)X509_get_default_cert_area();
        BUF_strlcpy(v7, v13, v12);
        BUF_strlcat(v7, (char *)s, v12);
        BUF_strlcat(v7, "openssl.cnf", v12);
        goto LABEL_xADC;
      }
    }

    v8 = 0;
    v7 = nullptr;
    goto LABEL_xB3E;
  }

LABEL_xADC:
  if ( NCONF_load(v6, v7, 0) <= 0 )
  {
    v8 = a3 & 0x10;
    if ( v8 )
    {
      if ( (ERR_peek_last_error() & 0xFFF) == 114 )
      {
        ERR_clear_error();
        v8 = 1;
      }
      else
      {
        v8 = 0;
      }
    }
  }
  else
  {
    v8 = CONF_modules_load(v6, a2, a3);
  }

LABEL_xAF6:
  if ( !a1 )
  {
LABEL_xB3E:
    CRYPTO_free(v7);
  }

  NCONF_free(v6);
  return v8;
}
