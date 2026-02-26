thr_info *__fastcall get_thread(int thr_id)
{
  const char *v2; // r2
  int v3; // r3
  thr_info *v4; // r4
  const char *v5; // r2
  int v6; // r3

  if ( pthread_rwlock_rdlock(&mining_thr_lock) )
  {
    rd_lock_0((pthread_rwlock_t *)(&_func___14890.__align + 6), (const char *)574, v2, v3);
  }

  v4 = mining_thr[thr_id];
  if ( pthread_rwlock_unlock(&mining_thr_lock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___14890.__align + 6), (const char *)576, v5, v6);
  }

  selective_yield();
  return v4;
}
