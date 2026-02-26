unsigned int total_work_inc()
{
  const char *v0; // r2
  int v1; // r3
  const char *v2; // r2
  int v3; // r3
  unsigned int v4; // r4
  const char *v5; // r2
  int v6; // r3
  const char *v7; // r2
  int v8; // r3

  if ( pthread_mutex_lock(&control_lock.mutex) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___13731.__align + 4), (const char *)2182, v0, v1);
  }

  if ( pthread_rwlock_wrlock(&control_lock.rwlock) )
  {
    wr_lock_0((pthread_rwlock_t *)(&_func___13731.__align + 4), (const char *)2182, v2, v3);
  }

  v4 = total_work++;
  if ( pthread_rwlock_unlock(&control_lock.rwlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___13731.__align + 4), (const char *)2184, v5, v6);
  }

  if ( pthread_mutex_unlock(&control_lock.mutex) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___13731.__align + 4), (const char *)2184, v7, v8);
  }

  selective_yield();
  return v4;
}
