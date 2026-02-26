void X509_TRUST_cleanup()
{
  OPENSSL_sk_pop_free(trtable, trtable_free);
  trtable = 0;
}
