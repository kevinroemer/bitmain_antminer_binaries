void X509_PURPOSE_cleanup()
{
  OPENSSL_sk_pop_free(xptable, xptable_free);
  xptable = 0;
}
