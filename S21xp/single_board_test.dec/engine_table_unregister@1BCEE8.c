bool __fastcall engine_table_unregister(int *a1, int a2)
{
  CRYPTO_THREAD_write_lock((pthread_rwlock_t *)global_engine_lock);
  if ( *a1 )
  {
    OPENSSL_LH_doall_arg(*a1, (int (__fastcall *)(_DWORD, int))int_unregister_cb, a2);
  }

  return CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
}
