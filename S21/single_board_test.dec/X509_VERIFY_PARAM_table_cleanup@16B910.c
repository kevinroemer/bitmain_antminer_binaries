void X509_VERIFY_PARAM_table_cleanup()
{
  OPENSSL_sk_pop_free(param_table, X509_VERIFY_PARAM_free);
  param_table = 0;
}
