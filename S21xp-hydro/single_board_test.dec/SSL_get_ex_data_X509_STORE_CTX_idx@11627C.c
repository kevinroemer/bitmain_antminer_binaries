int SSL_get_ex_data_X509_STORE_CTX_idx()
{
  int v0; // r4

  v0 = ssl_x509_store_ctx_idx_19563;
  if ( ssl_x509_store_ctx_idx_19563 < 0 )
  {
    CRYPTO_lock(9, 12, "ssl_cert.c", 148);
    v0 = ssl_x509_store_ctx_idx_19563;
    if ( ssl_x509_store_ctx_idx_19563 < 0 )
    {
      v0 = X509_STORE_CTX_get_ex_new_index(0, "SSL for verify callback", 0);
      ssl_x509_store_ctx_idx_19563 = v0;
    }

    CRYPTO_lock(10, 12, "ssl_cert.c", 155);
  }

  return v0;
}
