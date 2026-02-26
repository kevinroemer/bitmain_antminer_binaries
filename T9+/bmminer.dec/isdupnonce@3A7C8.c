bool __fastcall isdupnonce(cgpu_info *cgpu, work *work, unsigned int nonce)
{
  double v3; // d0
  void *dup_data; // r4
  bool result; // r0
  int v9; // r5
  _BOOL4 v10; // r6
  int v11; // r5
  _DWORD *v13; // r3
  int i; // r3
  K_ITEM *v15; // r0
  int v16; // r5
  K_ITEM *v17; // r0
  _DWORD *data; // r5
  __suseconds_t tv_usec; // r1
  int *v20; // r0
  int *v21; // r0
  int *v22; // r0
  int *v23; // r0
  timeval now; // [sp+18h] [bp-80Ch] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  dup_data = cgpu->dup_data;
  result = (char)dup_data;
  if ( dup_data )
  {
    cgtime(&now);
    v9 = *(_DWORD *)(*((_DWORD *)dup_data + 1) + 8);
    ++*((_QWORD *)dup_data + 2);
    if ( pthread_mutex_lock((pthread_mutex_t *)v9) )
    {
      v23 = _errno_location();
      snprintf(tmp42, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v23, "noncedup.c", "isdupnonce", 70);
      applog(3, tmp42, 1);
      quit(1);
    }

    if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(v9 + 24)) )
    {
      v22 = _errno_location();
      snprintf(tmp42, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v22, "noncedup.c", "isdupnonce", 70);
      applog(3, tmp42, 1);
      quit(1);
    }

    v10 = 1;
    v11 = *(_DWORD *)(*((_DWORD *)dup_data + 2) + 16);
    while ( v11 && v10 )
    {
      v13 = *(_DWORD **)(v11 + 12);
      if ( *v13 == work->id && v13[1] == nonce )
      {
        v10 = 0;
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, "%s%d: Duplicate nonce %08x", cgpu->drv->name, cgpu->device_id, nonce);
          applog(4, tmp42, 0);
          break;
        }

        v10 = opt_log_output;
      }
      else
      {
        v11 = *(_DWORD *)(v11 + 4);
      }
    }

    if ( v10 )
    {
      v17 = k_unlink_head(*((K_LIST **)dup_data + 1), "noncedup.c", "isdupnonce", 81);
      data = v17->data;
      *data = work->id;
      data[1] = nonce;
      tv_usec = now.tv_usec;
      data[2] = now.tv_sec;
      data[3] = tv_usec;
      k_add_head(*((K_LIST **)dup_data + 2), v17, "noncedup.c", "isdupnonce", 85);
    }

    for ( i = *(_DWORD *)(*((_DWORD *)dup_data + 2) + 16); i; i = *(_DWORD *)(*((_DWORD *)dup_data + 2) + 16) )
    {
      tdiff((timeval *)(*(_DWORD *)(i + 12) + 8), &now);
      if ( v3 <= (double)*(int *)dup_data )
      {
        break;
      }

      v15 = k_unlink_tail(*((K_LIST **)dup_data + 2), "noncedup.c", "isdupnonce", 89);
      k_add_head(*((K_LIST **)dup_data + 1), v15, "noncedup.c", "isdupnonce", 90);
    }

    v16 = *(_DWORD *)(*((_DWORD *)dup_data + 1) + 8);
    if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v16 + 24)) )
    {
      v21 = _errno_location();
      snprintf(tmp42, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v21, "noncedup.c", "isdupnonce", 93);
      applog(3, tmp42, 1);
      quit(1);
    }

    if ( pthread_mutex_unlock((pthread_mutex_t *)v16) )
    {
      v20 = _errno_location();
      snprintf(tmp42, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v20, "noncedup.c", "isdupnonce", 93);
      applog(3, tmp42, 1);
      quit(1);
    }

    selective_yield();
    if ( !v10 )
    {
      ++*((_QWORD *)dup_data + 3);
    }

    return !v10;
  }

  return result;
}
