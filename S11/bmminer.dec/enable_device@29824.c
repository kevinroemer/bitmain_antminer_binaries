int __fastcall enable_device(pthread_rwlock_t *a1)
{
  int v2; // r1
  int v3; // r3
  int result; // r0

  a1[1].__lock = 0;
  if ( pthread_rwlock_wrlock(&devices_lock) )
  {
    wr_lock_part_54_constprop_73("enable_device", 11125);
  }

  v2 = devices;
  v3 = cgminer_id_count;
  a1->__lock = cgminer_id_count;
  *(_DWORD *)(v2 + 4 * v3) = a1;
  cgminer_id_count = v3 + 1;
  if ( pthread_rwlock_unlock(&devices_lock) )
  {
    rw_unlock_part_40_constprop_79("enable_device", 11127);
  }

  selective_yield();
  if ( hotplug_mode )
  {
    new_threads += a1[4].__nr_writers_queued;
  }
  else
  {
    mining_threads += a1[4].__nr_writers_queued;
  }

  result = pthread_rwlock_init(a1 + 10, nullptr);
  if ( result )
  {
    rwlock_init_part_43_constprop_69("enable_device", 11138);
  }

  a1[11].__lock = 0;
  return result;
}
