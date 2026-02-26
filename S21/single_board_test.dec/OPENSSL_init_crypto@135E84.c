bool __fastcall OPENSSL_init_crypto(int a1, int a2, int a3)
{
  int v4; // r6
  int v7; // r6

  if ( stopped_0 )
  {
    if ( (a1 & 0x40000) == 0 )
    {
      ERR_put_error(15, 116, 70, (int)"crypto/init.c", 615);
    }

    return 0;
  }

  if ( !CRYPTO_THREAD_run_once(&base, ossl_init_base_ossl_) || !ossl_init_base_ossl_ret_ )
  {
    return 0;
  }

  if ( (a1 & 0x40000) != 0 )
  {
    return 1;
  }

  if ( (a1 & 0x80000) != 0 )
  {
    if ( CRYPTO_THREAD_run_once(&register_atexit, ossl_init_no_register_atexit_ossl_) )
    {
LABEL_x5EE8:
      if ( !ossl_init_register_atexit_ossl_ret_
        || !CRYPTO_THREAD_run_once(&load_crypto_nodelete, ossl_init_load_crypto_nodelete_ossl_)
        || !ossl_init_load_crypto_nodelete_ossl_ret_
        || (a1 & 1) != 0
        && (!CRYPTO_THREAD_run_once(&load_crypto_strings, ossl_init_no_load_crypto_strings_ossl_)
         || !ossl_init_load_crypto_strings_ossl_ret_)
        || (a1 & 2) != 0
        && (!CRYPTO_THREAD_run_once(&load_crypto_strings, ossl_init_load_crypto_strings_ossl_)
         || !ossl_init_load_crypto_strings_ossl_ret_)
        || (a1 & 0x10) != 0
        && (!CRYPTO_THREAD_run_once(&add_all_ciphers, ossl_init_no_add_all_ciphers_ossl_)
         || !ossl_init_add_all_ciphers_ossl_ret_)
        || (a1 & 4) != 0
        && (!CRYPTO_THREAD_run_once(&add_all_ciphers, ossl_init_add_all_ciphers_ossl_)
         || !ossl_init_add_all_ciphers_ossl_ret_)
        || (a1 & 0x20) != 0
        && (!CRYPTO_THREAD_run_once(&add_all_digests, ossl_init_no_add_all_digests_ossl_)
         || !ossl_init_add_all_digests_ossl_ret_)
        || (a1 & 8) != 0
        && (!CRYPTO_THREAD_run_once(&add_all_digests, ossl_init_add_all_digests_ossl_)
         || !ossl_init_add_all_digests_ossl_ret_)
        || (a1 & 0x20000) != 0 && !openssl_init_fork_handlers()
        || (a1 & 0x80) != 0
        && (!CRYPTO_THREAD_run_once(&config, ossl_init_no_config_ossl_) || !ossl_init_config_ossl_ret_) )
      {
        return 0;
      }

      if ( (a1 & 0x40) != 0 )
      {
        CRYPTO_THREAD_write_lock(init_lock);
        conf_settings = a3;
        v4 = CRYPTO_THREAD_run_once(&config, ossl_init_config_ossl_);
        if ( !v4 )
        {
          conf_settings = 0;
          CRYPTO_THREAD_unlock(init_lock);
          return v4;
        }

        v7 = ossl_init_config_ossl_ret_;
        conf_settings = 0;
        CRYPTO_THREAD_unlock(init_lock);
        if ( v7 <= 0 )
        {
          return 0;
        }
      }

      if ( (a1 & 0x100) != 0 && (!CRYPTO_THREAD_run_once(&async, ossl_init_async_ossl_) || !ossl_init_async_ossl_ret_)
        || (a1 & 0x800) != 0
        && (!CRYPTO_THREAD_run_once(&engine_openssl, ossl_init_engine_openssl_ossl_)
         || !ossl_init_engine_openssl_ossl_ret_)
        || (a1 & 0x200) != 0
        && (!CRYPTO_THREAD_run_once(&engine_rdrand, ossl_init_engine_rdrand_ossl_) || !ossl_init_engine_rdrand_ossl_ret_)
        || (a1 & 0x400) != 0
        && (!CRYPTO_THREAD_run_once(&engine_dynamic, ossl_init_engine_dynamic_ossl_)
         || !ossl_init_engine_dynamic_ossl_ret_) )
      {
        return 0;
      }

      if ( (a1 & 0xFE00) != 0 )
      {
        ENGINE_register_all_complete();
      }

      if ( (a1 & 0x10000) != 0 )
      {
        if ( CRYPTO_THREAD_run_once(&zlib, ossl_init_zlib_ossl_) )
        {
          return ossl_init_zlib_ossl_ret_ != 0;
        }

        return 0;
      }

      return 1;
    }
  }

  else if ( CRYPTO_THREAD_run_once(&register_atexit, ossl_init_register_atexit_ossl_) )
  {
    goto LABEL_x5EE8;
  }

  return 0;
}
