int __fastcall ENGINE_load_ssl_client_cert(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int (__fastcall *v12)(int, int, int, int, int, int, int, int); // r5

  if ( a1 )
  {
    CRYPTO_THREAD_write_lock(global_engine_lock);
    if ( *(_DWORD *)(a1 + 84) )
    {
      CRYPTO_THREAD_unlock(global_engine_lock);
      v12 = *(int (__fastcall **)(int, int, int, int, int, int, int, int))(a1 + 68);
      if ( v12 )
      {
        return v12(a1, a2, a3, a4, a5, a6, a7, a8);
      }

      ERR_put_error(38, 194, 125, "crypto/engine/eng_pkey.c", 135);
    }
    else
    {
      CRYPTO_THREAD_unlock(global_engine_lock);
      ERR_put_error(38, 194, 117, "crypto/engine/eng_pkey.c", 129);
    }

    return 0;
  }
  else
  {
    ERR_put_error(38, 194, 67, "crypto/engine/eng_pkey.c", 122);
    return 0;
  }
}
