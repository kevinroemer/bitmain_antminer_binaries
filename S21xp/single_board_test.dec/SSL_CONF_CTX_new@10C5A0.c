int SSL_CONF_CTX_new()
{
  return CRYPTO_zalloc(88, "ssl/ssl_conf.c", 885);
}
