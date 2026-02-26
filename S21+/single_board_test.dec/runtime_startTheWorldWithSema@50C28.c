// runtime.startTheWorldWithSema
// local variable allocation has failed, the output may be wrong!
int64 __gostk runtime_startTheWorldWithSema(int64 now_low4, runtime_worldStop w)
{
  int v2; // r10
  int v3; // r1
  int32 v4; // r0
  runtime_p_0 *i; // r0
  runtime_note *m; // r2
  int64 v7; // r0
  int v8; // r2
  runtime_traceLocker v9; // r0
  int32 locks; // r1
  int64 delay; // [sp+4h] [bp-34h]
  _BYTE delaya[12]; // [sp+4h] [bp-34h]
  _BYTE delayb[12]; // [sp+4h] [bp-34h]
  int64 delayc; // [sp+4h] [bp-34h]
  int delay_4; // [sp+8h] [bp-30h]
  uintptr gen; // [sp+14h] [bp-24h]
  retval_46638 glist; // [sp+18h] [bp-20h] OVERLAPPED BYREF
  int now_high4_0; // [sp+20h] [bp-18h]
  unsigned int now_low4_0; // [sp+24h] [bp-14h]
  runtime_m_0 *mp; // [sp+28h] [bp-10h]
  runtime_traceLocker tl; // [sp+2Ch] [bp-Ch]
  runtime_p_0 *link; // [sp+34h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
  mp = *(runtime_m_0 **)(v2 + 24);
  internal_runtime_atomic_Load();
  if ( delay_4 )
  {
    glist = runtime_netpoll(0);
    runtime_injectglist(&glist._r0);
    if ( glist._r1 )
    {
      internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, glist._r1);
    }
  }

  runtime_lock2(&runtime_sched.lock);
  v4 = runtime_newprocs;
  if ( runtime_newprocs )
  {
    runtime_newprocs = 0;
  }
  else
  {
    v4 = runtime_gomaxprocs;
  }

  HIDWORD(delay) = runtime_procresize(v4);
  tl.gen = HIDWORD(delay);
  BYTE4(delay) = 0;
  internal_runtime_atomic_Store8();
  internal_runtime_atomic_Load8();
  runtime_unlock2(&runtime_sched.lock);
  for ( i = (runtime_p_0 *)tl.gen; i; i = link )
  {
    m = (runtime_note *)i->m;
    link = (runtime_p_0 *)i->link;
    if ( m )
    {
      i->m = 0;
      if ( m[30].key )
      {
        LODWORD(delayc) = "startTheWorld: inconsistent mp->nextp";
        HIDWORD(delayc) = 37;
        runtime_throw((string)delayc);
      }

      m[30].key = (uintptr)i;
      runtime_notewakeup(m + 50);
    }
    else
    {
      runtime_newm(nullptr, i, -1);
    }
  }

  LODWORD(v7) = now_low4;
  v8 = HIDWORD(now_low4);
  if ( HIDWORD(now_low4) == 0 && (_DWORD)now_low4 == 0 )
  {
    runtime_nanotime1();
    v7 = delay;
    v8 = HIDWORD(delay);
  }

  now_low4_0 = v7;
  now_high4_0 = v8;
  HIDWORD(v7) = v7 - LODWORD(w.startedStopping);
  if ( w.reason == 1 || w.reason == 2 )
  {
    *(_QWORD *)delaya = __PAIR64__(HIDWORD(v7), 5313944);
    *(_DWORD *)&delaya[8] = (__PAIR64__(v8, v7) - w.startedStopping) >> 32;
    runtime__ptr_timeHistogram_record(&runtime_sched.stwTotalTimeGC, *(int64 *)&delaya[4]);
  }
  else
  {
    *(_QWORD *)delayb = __PAIR64__(HIDWORD(v7), 5315240);
    *(_DWORD *)&delayb[8] = (__PAIR64__(v8, v7) - w.startedStopping) >> 32;
    runtime__ptr_timeHistogram_record(&runtime_sched.stwTotalTimeOther, *(int64 *)&delayb[4]);
  }

  if ( runtime_trace.enabled )
  {
    v9 = runtime_traceAcquireEnabled();
  }
  else
  {
    v9 = 0;
  }

  if ( v9.gen )
  {
    gen = v9.gen;
    tl.mp = v9.mp;
    runtime_traceLocker_STWDone(v9);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl.mp));
  }

  runtime_wakep();
  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }

  return __PAIR64__(now_high4_0, now_low4_0);
}
