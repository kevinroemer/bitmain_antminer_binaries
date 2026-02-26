int __fastcall isdupnonce(_DWORD *a1, int a2, int a3)
{
  double v3; // d0
  int v4; // r4
  int v7; // r5
  int v8; // r5
  int v9; // r6
  _DWORD *v11; // r3
  int i; // r3
  int v13; // r0
  int v14; // r5
  int v16; // r0
  _DWORD *v17; // r5
  int v18; // lr
  int v19; // r0
  int *v20; // r0
  int *v21; // r0
  int *v22; // r0
  int *v23; // r0
  _DWORD v25[2]; // [sp+18h] [bp-80Ch] BYREF
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  v4 = a1[6];
  if ( !v4 )
  {
    return 0;
  }

  cgtime(v25, a2);
  v7 = *(_DWORD *)(*(_DWORD *)(v4 + 4) + 8);
  ++*(_QWORD *)(v4 + 16);
  if ( pthread_mutex_lock((pthread_mutex_t *)v7) )
  {
    v23 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v23, "noncedup.c", "isdupnonce", 70);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(v7 + 24)) )
  {
    v22 = _errno_location();
    snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v22, "noncedup.c", "isdupnonce", 70);
    applog(3, s, 1);
    quit(1);
  }

  v8 = *(_DWORD *)(*(_DWORD *)(v4 + 8) + 16);
  v9 = 1;
  while ( v8 && v9 & 1 )
  {
    v11 = *(_DWORD **)(v8 + 12);
    v9 = 1;
    if ( *v11 == *(_DWORD *)(a2 + 340) && v11[1] == a3 )
    {
      v9 = 0;
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(s, 2048u, "%s%d: Duplicate nonce %08x", *(_DWORD *)(a1[1] + 8), a1[2], a3);
        applog(4, s, 0);
        break;
      }

      v9 = (unsigned __int8)opt_log_output;
    }
    else
    {
      v8 = *(_DWORD *)(v8 + 4);
    }
  }

  if ( v9 )
  {
    v16 = k_unlink_head(*(_DWORD *)(v4 + 4), "noncedup.c", "isdupnonce", 81);
    v17 = *(_DWORD **)(v16 + 12);
    v18 = v16;
    *v17 = *(_DWORD *)(a2 + 340);
    v17[1] = a3;
    v19 = v25[0];
    v17[3] = v25[1];
    v17[2] = v19;
    k_add_head(*(_DWORD *)(v4 + 8), v18, "noncedup.c", "isdupnonce", 85);
  }

  for ( i = *(_DWORD *)(*(_DWORD *)(v4 + 8) + 16); i; i = *(_DWORD *)(*(_DWORD *)(v4 + 8) + 16) )
  {
    tdiff(*(_DWORD *)(i + 12) + 8, v25);
    if ( v3 <= (double)*(int *)v4 )
    {
      break;
    }

    v13 = k_unlink_tail(*(_DWORD *)(v4 + 8), "noncedup.c", "isdupnonce", 89);
    k_add_head(*(_DWORD *)(v4 + 4), v13, "noncedup.c", "isdupnonce", 90);
  }

  v14 = *(_DWORD *)(*(_DWORD *)(v4 + 4) + 8);
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v14 + 24)) )
  {
    v20 = _errno_location();
    snprintf(s, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v20, "noncedup.c", "isdupnonce", 93);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)v14) )
  {
    v21 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v21, "noncedup.c", "isdupnonce", 93);
    applog(3, s, 1);
    quit(1);
  }

  selective_yield(0);
  if ( !v9 )
  {
    ++*(_QWORD *)(v4 + 24);
  }

  return v9 ^ 1;
}
