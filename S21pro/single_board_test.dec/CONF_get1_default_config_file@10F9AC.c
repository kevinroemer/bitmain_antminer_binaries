int CONF_get1_default_config_file()
{
  int v0; // r0
  const char *default_cert_area; // r0
  unsigned int v3; // r7
  const void *v4; // r4
  const char *v5; // r0

  v0 = ossl_safe_getenv("OPENSSL_CONF");
  if ( v0 )
  {
    return CRYPTO_strdup(v0, "crypto/conf/conf_mod.c", 487);
  }

  default_cert_area = (const char *)X509_get_default_cert_area();
  v3 = strlen(default_cert_area) + 13;
  v4 = (const void *)CRYPTO_malloc(v3, "crypto/conf/conf_mod.c", 496);
  if ( v4 )
  {
    v5 = (const char *)X509_get_default_cert_area();
    BIO_snprintf(v4, v3, "%s%s%s", v5, "/", "openssl.cnf");
  }

  return (int)v4;
}
