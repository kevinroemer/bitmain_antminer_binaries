int __fastcall RAND_set_rand_engine(_DWORD *a1)
{
  int RAND; // r4

  if ( !CRYPTO_THREAD_run_once(&rand_init, do_rand_init_ossl_) || !do_rand_init_ossl_ret_ )
  {
    return 0;
  }

  if ( !a1 )
  {
    RAND = 0;

LABEL_x2FA:
    CRYPTO_THREAD_write_lock(rand_engine_lock);
    RAND_set_rand_method(RAND);
    funct_ref = (int)a1;
    CRYPTO_THREAD_unlock(rand_engine_lock);
    return 1;
  }

  if ( !ENGINE_init(a1) )
  {
    return 0;
  }

  RAND = ENGINE_get_RAND(a1);
  if ( RAND )
  {
    goto LABEL_x2FA;
  }

  ENGINE_finish((int)a1);
  return 0;
}
