__int64 ssl_x509_store_ctx_init_ossl_()
{
  __int64 result; // r0

  LODWORD(result) = CRYPTO_get_ex_new_index(5, 0, "SSL for verify callback", 0, 0, 0);
  ssl_x509_store_ctx_idx = result;
  HIDWORD(result) = (int)result >= 0;
  ssl_x509_store_ctx_init_ossl_ret_ = HIDWORD(result);
  return result;
}
