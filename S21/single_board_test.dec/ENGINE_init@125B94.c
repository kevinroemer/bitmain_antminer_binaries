int __fastcall ENGINE_init(_DWORD *a1)
{
  int v3; // r4

  if ( a1 )
  {
    if ( CRYPTO_THREAD_run_once(&engine_lock_init, do_engine_lock_init_ossl_) && do_engine_lock_init_ossl_ret_ )
    {
      CRYPTO_THREAD_write_lock(global_engine_lock);
      v3 = engine_unlocked_init(a1);
      CRYPTO_THREAD_unlock(global_engine_lock);
      return v3;
    }
    else
    {
      ERR_put_error(38, 119, 65, "crypto/engine/eng_init.c", 85);
      return 0;
    }
  }
  else
  {
    ERR_put_error(38, 119, 67, "crypto/engine/eng_init.c", 81);
    return 0;
  }
}
