int __fastcall ENGINE_finish(int a1)
{
  int (*v2)(void); // r2
  int v3; // r4
  int result; // r0

  if ( !a1 )
  {
    return 1;
  }

  CRYPTO_THREAD_write_lock(global_engine_lock);
  v3 = engine_unlocked_finish(a1, 1, v2);
  CRYPTO_THREAD_unlock(global_engine_lock);
  result = v3;
  if ( !v3 )
  {
    ERR_put_error(38, 107, 106, "crypto/engine/eng_init.c", 105);
    return 0;
  }

  return result;
}
