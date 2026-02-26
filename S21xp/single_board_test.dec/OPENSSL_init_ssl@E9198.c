bool OPENSSL_init_ssl(unsigned int a1, int a2, int a3, ...)
{
  unsigned int v5; // r4

  if ( !stopped )
  {
    if ( (a1 & 0x80) != 0 )
    {
      v5 = a1 | 0xC;
    }
    else
    {
      v5 = a1 | 0x4C;
    }

    if ( OPENSSL_init_crypto(v5, a2, a3)
      && CRYPTO_THREAD_run_once(&ssl_base, ossl_init_ssl_base_ossl_)
      && ossl_init_ssl_base_ossl_ret_
      && ((v5 & 0x100000) == 0
       || CRYPTO_THREAD_run_once(&ssl_strings, ossl_init_no_load_ssl_strings_ossl_)
       && ossl_init_load_ssl_strings_ossl_ret_) )
    {
      if ( (v5 & 0x200000) == 0 )
      {
        return 1;
      }

      if ( CRYPTO_THREAD_run_once(&ssl_strings, ossl_init_load_ssl_strings_ossl_) )
      {
        return ossl_init_load_ssl_strings_ossl_ret_ != 0;
      }
    }

    return 0;
  }

  if ( stoperrset_25253 )
  {
    return 0;
  }

  stoperrset_25253 = 1;
  ERR_put_error(20, 342, 70, "ssl/ssl_init.c", 178);
  return 0;
}
