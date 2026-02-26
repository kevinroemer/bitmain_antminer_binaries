int SSL_load_error_strings()
{
  int crypto_strings; // r0

  crypto_strings = ERR_load_crypto_strings();
  return ERR_load_SSL_strings(crypto_strings);
}
