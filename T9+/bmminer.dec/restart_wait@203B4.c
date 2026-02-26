int __fastcall restart_wait(thr_info *thr, unsigned int mstime)
{
  __time_t v5; // r4
  signed int v6; // r1
  const char *v7; // r2
  int v8; // r3
  int v9; // r4
  const char *v10; // r2
  int v11; // r3
  timeval now; // [sp+0h] [bp-14h] BYREF
  timespec abstime; // [sp+8h] [bp-Ch] BYREF

  cgtime(&now);
  v5 = mstime / 1000 + now.tv_sec;
  v6 = 1000 * mstime - 1000000 * (mstime / 1000) + now.tv_usec;
  if ( v6 > (int)&cgpu.results[29][3662] + 3 )
  {
    ++v5;
    v6 -= 1000000;
  }

  abstime.tv_sec = v5;
  abstime.tv_nsec = 1000 * v6;
  if ( pthread_mutex_lock(&restart_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___13787, (const char *)5321, v7, v8);
  }

  v9 = 0;
  if ( !thr->work_restart )
  {
    v9 = pthread_cond_timedwait(&restart_cond, &restart_lock, &abstime);
  }

  if ( pthread_mutex_unlock(&restart_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13787, (const char *)5331, v10, v11);
  }

  selective_yield();
  return v9;
}
