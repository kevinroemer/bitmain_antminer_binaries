void __fastcall bitmain_c5_update(cgpu_info *bitmain_c5)
{
  char *device_data; // r4
  thr_info *v2; // r5
  const char *v3; // r2
  int v4; // r3
  int id; // r1
  pool *v6; // r5
  const char *v7; // r2
  int v8; // r3
  const char *v9; // r2
  int v10; // r3
  const char *v11; // r2
  int v12; // r3
  unsigned int v13; // r3
  const char *v14; // r2
  int v15; // r3
  const char *v16; // r2
  int v17; // r3
  const char *v18; // r2
  int v19; // r3
  const char *v20; // r2
  int v21; // r3
  int *v22; // r0
  int *v23; // r0
  work *work; // [sp+10h] [bp-80Ch] BYREF
  unsigned __int8 *buf; // [sp+14h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  device_data = (char *)bitmain_c5->device_data;
  v2 = *bitmain_c5->thr;
  if ( pthread_mutex_lock((pthread_mutex_t *)(device_data + 420)) )
  {
    mutex_lock_3((pthread_mutex_t *)&_func___14527, (const char *)12039, v3, v4);
  }

  id = v2->id;
  v2->work_update = 0;
  v2->work_restart = 0;
  buf = nullptr;
  work = get_work(v2, id);
  discard_work(&work, "driver-btm-c5.c", (const char *)&_func___14527, 12047);
  v6 = current_pool();
  if ( !v6->has_stratum )
  {
    strcpy(tmp42, "Bitmain S9 has to use stratum pools");
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_lock((pthread_mutex_t *)device_data) )
  {
    mutex_lock_3((pthread_mutex_t *)&_func___14527, (const char *)12054, v7, v8);
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(device_data + 24)) )
  {
    v23 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v23,
      "driver-btm-c5.c",
      (const char *)&_func___14527,
      12054);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_lock(&v6->data_lock.mutex) )
  {
    mutex_lock_3((pthread_mutex_t *)&_func___14527, (const char *)12055, v9, v10);
  }

  if ( pthread_rwlock_rdlock(&v6->data_lock.rwlock) )
  {
    v22 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v22,
      "driver-btm-c5.c",
      (const char *)&_func___14527,
      12055);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock(&v6->data_lock.mutex) )
  {
    mutex_unlock_noyield_3((pthread_mutex_t *)&_func___14527, (const char *)12055, v11, v12);
  }

  *((_DWORD *)device_data + 119) = v6->pool_no;
  copy_pool_stratum((pool *)(device_data + 4176), (pool *)(device_data + 2328));
  *((_DWORD *)device_data + 1508) = *((_DWORD *)device_data + 1507);
  copy_pool_stratum((pool *)(device_data + 2328), (pool *)(device_data + 480));
  *((_DWORD *)device_data + 1507) = *((_DWORD *)device_data + 1506);
  copy_pool_stratum((pool *)(device_data + 480), v6);
  v13 = given_id + 1;
  *((_DWORD *)device_data + 1506) = given_id + 1;
  given_id = v13;
  parse_job_to_c5(&buf, v6, v13);
  if ( !status_error )
  {
    pthread_mutex_lock(&reinit_mutex);
    send_job(buf);
    pthread_mutex_unlock(&reinit_mutex);
  }

  if ( pthread_rwlock_unlock(&v6->data_lock.rwlock) )
  {
    rw_unlock_2((pthread_rwlock_t *)&_func___14527, (const char *)12073, v14, v15);
  }

  selective_yield();
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(device_data + 24)) )
  {
    rw_unlock_2((pthread_rwlock_t *)&_func___14527, (const char *)12074, v16, v17);
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)device_data) )
  {
    mutex_unlock_noyield_3((pthread_mutex_t *)&_func___14527, (const char *)12074, v18, v19);
  }

  selective_yield();
  free(buf);
  if ( pthread_mutex_unlock((pthread_mutex_t *)(device_data + 420)) )
  {
    mutex_unlock_noyield_3((pthread_mutex_t *)&_func___14527, (const char *)12076, v20, v21);
  }

  selective_yield();
}
