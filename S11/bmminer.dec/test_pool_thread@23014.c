int __fastcall test_pool_thread(_DWORD *a1)
{
  int v3; // r5
  int v4; // r0
  pthread_t v5; // r0
  int *v6; // r0
  int *v7; // r0
  int *v8; // r0
  int *v9; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( !*((_BYTE *)a1 + 107) )
  {
    v5 = pthread_self();
    pthread_detach(v5);
  }

  while ( 1 )
  {
    if ( *((_BYTE *)a1 + 105) )
    {
      return 0;
    }

    if ( pool_active(a1, 0) )
    {
      break;
    }

    pool_died((int)a1);
    if ( *((_BYTE *)a1 + 107) )
    {
      goto LABEL_x118;
    }

    sleep(30u);
  }

  pool_tclear((int)a1, (_BYTE *)a1 + 97);
  if ( pthread_mutex_lock(&control_lock) )
  {
    v6 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v6, "cgminer.c", "test_pool_thread", 10662);
    goto LABEL_x15C;
  }

  if ( pthread_rwlock_wrlock(&rwlock) )
  {
    v7 = _errno_location();
    snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v7, "cgminer.c", "test_pool_thread", 10662);
    goto LABEL_x15C;
  }

  v3 = 0;
  if ( !pools_active )
  {
    v4 = *a1;
    currentpool = (int)a1;
    pools_active = 1;
    v3 = v4;
    if ( v4 )
    {
      v3 = 1;
    }
  }

  if ( pthread_rwlock_unlock(&rwlock) )
  {
    v8 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v8,
      "cgminer.c",
      "test_pool_thread",
      10676);
    goto LABEL_x15C;
  }

  if ( pthread_mutex_unlock(&control_lock) )
  {
    v9 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v9, "cgminer.c", "test_pool_thread", 10676);

LABEL_x15C:
    applog(3, s, 1);
    _quit(1, 1);
  }

  selective_yield();
  if ( v3 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(s, 2048u, "Switching to pool %d %s - first alive pool", *a1, (const char *)a1[41]);
      applog(5, s, 0);
    }
  }

  pool_resus((int)a1);
  switch_pools(0);

LABEL_x118:
  *((_BYTE *)a1 + 284) = 0;
  return 0;
}
