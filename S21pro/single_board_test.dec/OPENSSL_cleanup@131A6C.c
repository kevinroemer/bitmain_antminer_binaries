void OPENSSL_cleanup()
{
  _DWORD *local; // r5
  int v1; // r0
  int v2; // r4
  int v3; // r5
  int v4; // r2
  int v5; // r0
  int v6; // r0
  __int64 v7; // r0
  int v8; // r2
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // [sp+4h] [bp-4h] BYREF

  if ( base_inited )
  {
    if ( !stopped_0 )
    {
      stopped_0 = 1;
      local = (_DWORD *)CRYPTO_THREAD_get_local(&destructor_key);
      v1 = CRYPTO_THREAD_set_local(&destructor_key, 0);
      if ( local )
      {
        if ( *local )
        {
          async_delete_thread_state();
        }

        if ( local[1] )
        {
          err_delete_thread_state();
        }

        if ( local[2] )
        {
          drbg_delete_thread_state();
        }

        v1 = CRYPTO_free(local, "crypto/init.c", 448);
      }

      v2 = stop_handlers;
      if ( stop_handlers )
      {
        do
        {
          (*(void (__fastcall **)(int))v2)(v1);
          v3 = *(_DWORD *)(v2 + 4);
          v1 = CRYPTO_free(v2, "crypto/init.c", 521);
          v2 = v3;
        }
        while ( v3 );
      }

      stop_handlers = 0;
      CRYPTO_THREAD_lock_free(init_lock);
      init_lock = 0;
      if ( zlib_inited )
      {
        comp_zlib_cleanup_int();
      }

      if ( async_inited )
      {
        async_deinit();
      }

      v4 = destructor_key;
      destructor_key = -1;
      v12 = v4;
      v5 = CRYPTO_THREAD_cleanup_local(&v12);
      v6 = rand_cleanup_int(v5);
      v7 = rand_drbg_cleanup_int(v6);
      conf_modules_free_int(v7, v8);
      v9 = engine_cleanup_int();
      ossl_store_cleanup_int(v9);
      crypto_cleanup_all_ex_data_int();
      bio_cleanup();
      v10 = evp_cleanup_int();
      obj_cleanup_int(v10);
      v11 = err_cleanup();
      CRYPTO_secure_malloc_done(v11);
      base_inited = 0;
    }
  }
}
