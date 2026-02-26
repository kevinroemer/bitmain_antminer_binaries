int SSL_get_ex_data_X509_STORE_CTX_idx()
{
  if ( CRYPTO_THREAD_run_once(&ssl_x509_store_ctx_once, ssl_x509_store_ctx_init_ossl_)
    && ssl_x509_store_ctx_init_ossl_ret_ )
  {
    return ssl_x509_store_ctx_idx;
  }
  else
  {
    return -1;
  }
}
