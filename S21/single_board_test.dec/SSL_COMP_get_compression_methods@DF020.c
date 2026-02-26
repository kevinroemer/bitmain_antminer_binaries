int SSL_COMP_get_compression_methods()
{
  CRYPTO_THREAD_run_once(&ssl_load_builtin_comp_once, do_load_builtin_compressions_ossl_);
  return ssl_comp_methods[0];
}
