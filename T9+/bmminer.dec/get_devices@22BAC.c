cgpu_info *__fastcall get_devices(int id)
{
  const char *v2; // r2
  int v3; // r3
  cgpu_info *v4; // r4
  const char *v5; // r2
  int v6; // r3

  if ( pthread_rwlock_rdlock(&devices_lock) )
  {
    rd_lock_0((pthread_rwlock_t *)(&_func___12458.__align + 3), (const char *)594, v2, v3);
  }

  v4 = devices[id];
  if ( pthread_rwlock_unlock(&devices_lock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___12458.__align + 3), (const char *)596, v5, v6);
  }

  selective_yield();
  return v4;
}
