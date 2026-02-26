// runtime.pidleget
retval_5D120 __gostk runtime_pidleget(int64 now)
{
  int v1; // r10
  int v2; // r1
  runtime_p_0 *pidle; // r0
  unsigned int v4; // r1
  unsigned int v5; // r3
  int v6; // r1
  int v7; // r2
  unsigned int p; // [sp+4h] [bp-20h]
  unsigned int p_4; // [sp+8h] [bp-1Ch]
  int64 now_low4_0; // [sp+14h] [bp-10h]
  runtime_p_0 *pp; // [sp+20h] [bp-4h]
  retval_5D120 result; // [sp+30h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  pidle = (runtime_p_0 *)runtime_sched.pidle;
  if ( runtime_sched.pidle )
  {
    pp = (runtime_p_0 *)runtime_sched.pidle;
    v4 = now;
    v5 = HIDWORD(now);
    if ( HIDWORD(now) == 0 && (_DWORD)now == 0 )
    {
      runtime_nanotime1();
      v5 = p_4;
      v4 = p;
      pidle = pp;
    }

    now_low4_0 = __PAIR64__(v5, v4);
    runtime_pMask_set(runtime_timerpMask, pidle->id);
    runtime_pMask_clear(runtime_idlepMask, pp->id);
    runtime_sched.pidle = pp->link;
    internal_runtime_atomic_Xaddint32();
    runtime__ptr_limiterEvent_stop(&pp->limiterEvent, 4u, now_low4_0);
    pidle = pp;
    v6 = HIDWORD(now_low4_0);
    v7 = now_low4_0;
  }
  else
  {
    v6 = HIDWORD(now);
    v7 = now;
  }

  result._r0 = pidle;
  *((_DWORD *)&result._r0 + 1) = v7;
  LODWORD(result._r1) = v6;
  return result;
}
