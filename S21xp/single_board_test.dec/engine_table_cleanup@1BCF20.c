bool __fastcall engine_table_cleanup(int *a1)
{
  CRYPTO_THREAD_write_lock((pthread_rwlock_t *)global_engine_lock);
  if ( *a1 )
  {
    OPENSSL_LH_doall(*a1, (int (__fastcall *)(_DWORD))int_cleanup_cb_doall);
    OPENSSL_LH_free((int *)*a1);
    *a1 = 0;
  }

  return CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
}
