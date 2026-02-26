void __fastcall enable_device(cgpu_info *cgpu)
{
  const char *v2; // r2
  int v3; // r3
  cgpu_info **v4; // r1
  int v5; // r3
  const char *v6; // r2
  int v7; // r3
  const char *v8; // r2
  int v9; // r3

  cgpu->deven = dev_enable::DEV_ENABLED;
  if ( pthread_rwlock_wrlock(&devices_lock) )
  {
    wr_lock_0((pthread_rwlock_t *)&_func___15270, (const char *)11089, v2, v3);
  }

  v4 = devices;
  v5 = cgminer_id_count;
  cgpu->cgminer_id = cgminer_id_count;
  v4[v5] = cgpu;
  cgminer_id_count = v5 + 1;
  if ( pthread_rwlock_unlock(&devices_lock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___15270, (const char *)11091, v6, v7);
  }

  selective_yield();
  if ( hotplug_mode )
  {
    new_threads += cgpu->threads;
  }
  else
  {
    mining_threads += cgpu->threads;
  }

  if ( pthread_rwlock_init(&cgpu->qlock, nullptr) )
  {
    rwlock_init((pthread_rwlock_t *)&_func___15270, (const char *)11102, v8, v9);
  }

  cgpu->queued_work = nullptr;
}
