char *CONF_get1_default_config_file()
{
  char *v0; // r0
  const char *default_cert_area; // r0
  size_t v3; // r5
  char *v4; // r4
  const char *v5; // r0

  v0 = getenv("OPENSSL_CONF");
  if ( v0 )
  {
    return BUF_strdup(v0);
  }

  default_cert_area = (const char *)X509_get_default_cert_area();
  v3 = strlen(default_cert_area) + 13;
  v4 = CRYPTO_malloc(v3, (int)"conf_mod.c", 539);
  if ( v4 )
  {
    v5 = (const char *)X509_get_default_cert_area();
    BUF_strlcpy(v4, v5, v3);
    BUF_strlcat(v4, (char *)s, v3);
    BUF_strlcat(v4, "openssl.cnf", v3);
  }

  return v4;
}
