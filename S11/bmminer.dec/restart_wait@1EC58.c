int __fastcall restart_wait(int a1, unsigned int a2)
{
  __int64 v2; // r6
  __time_t v5; // r3
  int v6; // r1
  int v7; // r3
  int v8; // r4
  _DWORD v10[2]; // [sp+0h] [bp-14h] BYREF
  struct timespec abstime; // [sp+8h] [bp-Ch] BYREF

  v2 = 274877907LL * a2;
  cgtime(v10, a2);
  v5 = v10[0] + (HIDWORD(v2) >> 6);
  v6 = v10[1] + 1000 * a2 - 1000000 * (HIDWORD(v2) >> 6);
  if ( v6 > (int)&unk_F423F )
  {
    ++v5;
    v6 -= 1000000;
  }

  abstime.tv_sec = v5;
  abstime.tv_nsec = 1000 * v6;
  if ( pthread_mutex_lock(&restart_lock) )
  {
    mutex_lock_part_47_constprop_75("restart_wait", 5344);
  }

  v7 = *(unsigned __int8 *)(a1 + 62);
  v8 = 0;
  if ( !v7 )
  {
    v8 = pthread_cond_timedwait(&restart_cond, &restart_lock, &abstime);
  }

  if ( pthread_mutex_unlock(&restart_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("restart_wait", 5354);
  }

  selective_yield();
  return v8;
}
