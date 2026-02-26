int ENGINE_get_first()
{
  int v0; // r6
  unsigned int v1; // r3
  unsigned int *v2; // r2
  unsigned int i; // r1
  unsigned int v4; // r0
  bool v5; // zf
  unsigned int v6; // lr

  if ( CRYPTO_THREAD_run_once(&engine_lock_init, do_engine_lock_init_ossl_) && do_engine_lock_init_ossl_ret_ )
  {
    CRYPTO_THREAD_write_lock(global_engine_lock);
    v0 = engine_list_head;
    if ( engine_list_head )
    {
      __dmb(11u);
      v1 = *(_DWORD *)(v0 + 80);
      __dmb(11u);
      v2 = (unsigned int *)(v0 + 80);
      for ( i = v1; ; i = v1 )
      {
        v4 = v1 + 1;
        __dmb(11u);
        do
        {
          v1 = __ldrex(v2);
          v5 = v1 == i;
          if ( v1 != i )
          {
            break;
          }

          v6 = __strex(v4, v2);
          v5 = v6 == 0;
        }
        while ( v6 );

        __dmb(11u);
        if ( v5 )
        {
          break;
        }
      }
    }

    CRYPTO_THREAD_unlock(global_engine_lock);
    return v0;
  }
  else
  {
    ERR_put_error(38, 195, 65, "crypto/engine/eng_list.c", 220);
    return 0;
  }
}
