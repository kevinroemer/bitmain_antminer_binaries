int __fastcall bitmain_c5_update(int a1)
{
  int v1; // r4
  int v2; // r5
  void *v3; // r1
  int v4; // r5
  int v5; // r3
  int *v7; // r0
  int *v8; // r0
  int *v9; // r0
  int *v10; // r0
  int *v11; // r0
  int *v12; // r0
  int *v13; // r0
  int *v14; // r0
  int *v15; // r0
  int *v16; // r0
  void **work; // [sp+10h] [bp-80Ch] BYREF
  void *ptr; // [sp+14h] [bp-808h] BYREF
  char s[2052]; // [sp+18h] [bp-804h] BYREF

  v1 = *(_DWORD *)(a1 + 20);
  v2 = **(_DWORD **)(a1 + 152);
  if ( pthread_mutex_lock((pthread_mutex_t *)(v1 + 676)) )
  {
    v16 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v16,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16950);
    applog(3, s, 1);
    quit(1);
  }

  v3 = *(void **)v2;
  *(_BYTE *)(v2 + 63) = 0;
  *(_BYTE *)(v2 + 62) = 0;
  ptr = nullptr;
  work = get_work(v2, v3);
  discard_work(&work, "driver-btm-c5.c", "bitmain_c5_update", 16958);
  v4 = current_pool();
  if ( !*(_BYTE *)(v4 + 640) )
  {
    strcpy(s, "Bitmain S9 has to use stratum pools");
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_mutex_lock((pthread_mutex_t *)v1) )
  {
    v7 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v7,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16965);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(v1 + 24)) )
  {
    v8 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v8,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16965);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_mutex_lock((pthread_mutex_t *)(v4 + 212)) )
  {
    v9 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v9,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16966);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_rwlock_rdlock((pthread_rwlock_t *)(v4 + 236)) )
  {
    v10 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v10,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16966);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)(v4 + 212)) )
  {
    v11 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v11,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16966);
    applog(3, s, 1);
    quit(1);
  }

  *(_DWORD *)(v1 + 732) = *(_DWORD *)v4;
  copy_pool_stratum(v1 + 4432, v1 + 2584);
  *(_DWORD *)(v1 + 6288) = *(_DWORD *)(v1 + 6284);
  copy_pool_stratum(v1 + 2584, v1 + 736);
  *(_DWORD *)(v1 + 6284) = *(_DWORD *)(v1 + 6280);
  copy_pool_stratum(v1 + 736, v4);
  v5 = given_id + 1;
  *(_DWORD *)(v1 + 6280) = given_id + 1;
  given_id = v5;
  parse_job_to_c5(&ptr, v4, v5);
  if ( !status_error )
  {
    pthread_mutex_lock(&reinit_mutex);
    send_job((unsigned __int8 *)ptr);
    pthread_mutex_unlock(&reinit_mutex);
  }

  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v4 + 236)) )
  {
    v12 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v12,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16984);
    applog(3, s, 1);
    quit(1);
  }

  selective_yield();
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v1 + 24)) )
  {
    v13 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v13,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16985);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)v1) )
  {
    v14 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v14,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16985);
    applog(3, s, 1);
    quit(1);
  }

  selective_yield();
  free(ptr);
  if ( pthread_mutex_unlock((pthread_mutex_t *)(v1 + 676)) )
  {
    v15 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v15,
      "driver-btm-c5.c",
      "bitmain_c5_update",
      16987);
    applog(3, s, 1);
    quit(1);
  }

  return selective_yield();
}
