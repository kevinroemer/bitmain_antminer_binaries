// runtime.stopTheWorldWithSema
runtime_worldStop __gostk runtime_stopTheWorldWithSema(unsigned __int8 reason)
{
  runtime_p_0 *v1; // r8
  unsigned int v2; // r9
  int v3; // r10
  int v4; // r1
  uintptr gen; // r1
  runtime_m_0 *mp; // r2
  int64 v7; // kr00_8
  char *v8; // r0
  char v9; // t1
  runtime_traceLocker v10; // kr08_8
  runtime_p_0 **array; // r5
  int len; // r6
  int i; // r7
  int64 v14; // r0
  int64 j; // kr10_8
  int64 v16; // kr18_8
  char *v17; // r3
  int v18; // r5
  const char *v19; // r6
  runtime_p_0 **v20; // r0
  int v21; // r1
  unsigned int v22; // r2
  unsigned int v23; // r3
  int v24; // r4
  int v25; // r0
  const char *v26; // r1
  int v27; // r2
  runtime_p_0 *v28; // r3
  unsigned int v29; // r12
  unsigned int v30; // lr
  unsigned __int64 v31; // kr30_8
  runtime_traceLocker tl; // [sp+4h] [bp-68h]
  runtime_traceLocker tla; // [sp+4h] [bp-68h]
  string tlb; // [sp+4h] [bp-68h]
  char tl_4; // [sp+8h] [bp-64h]
  runtime_p_0 *r0; // [sp+Ch] [bp-60h]
  bool inSyscall; // [sp+10h] [bp-5Ch]
  uintptr v38; // [sp+18h] [bp-54h]
  uintptr v39; // [sp+34h] [bp-38h]
  int64 v40; // [sp+38h] [bp-34h]
  int v41; // [sp+40h] [bp-2Ch]
  int32 stopwait; // [sp+48h] [bp-24h]
  int v43; // [sp+50h] [bp-1Ch]
  runtime_m_0 *v44; // [sp+54h] [bp-18h]
  runtime_m_0 *v45; // [sp+54h] [bp-18h]
  const char *v46; // [sp+64h] [bp-8h]
  runtime_p_0 **v47; // [sp+68h] [bp-4h]
  runtime_worldStop result; // [sp+74h] [bp+8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, runtime_worldStop *))loc_8ECB4)(0, &result);
  if ( runtime_trace.enabled )
  {
    tl = runtime_traceAcquireEnabled();
    gen = tl.gen;
    mp = tl.mp;
  }
  else
  {
    gen = 0;
    mp = nullptr;
  }

  if ( gen )
  {
    v38 = gen;
    v44 = mp;
    runtime_traceLocker_STWStart((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), reason);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(v38, (unsigned int)v44));
  }

  if ( *(int *)(*(_DWORD *)(v3 + 24) + 152) > 0 )
  {
    tlb.str = (uint8 *)"stopTheWorld: holding locks";
    tlb.len = 27;
    runtime_throw(tlb);
  }

  runtime_lock2(&runtime_sched.lock);
  runtime_nanotime1();
  v7 = (int64)tl;
  runtime_sched.stopwait = runtime_gomaxprocs;
  tl.mp = (runtime_m_0 *)&runtime_sched.gcwaiting;
  LOBYTE(tl.gen) = 1;
  internal_runtime_atomic_Store8();
  LOBYTE(tl.mp) = runtime_preemptall();
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 24) + 116) + 4) = 3;
  v8 = *(char **)(*(_DWORD *)(v3 + 24) + 116);
  v9 = *v8;
  *(_QWORD *)(v8 + 4580) = v7;
  --runtime_sched.stopwait;
  if ( runtime_trace.enabled )
  {
    tl = runtime_traceAcquireEnabled();
    v10 = tl;
  }
  else
  {
    v10 = 0;
  }

  v39 = v10.gen;
  v45 = v10.mp;
  array = runtime_allp.array;
  v47 = runtime_allp.array;
  len = runtime_allp.len;
  v43 = runtime_allp.len;
  for ( i = 0; i < len; ++i )
  {
    v1 = array[i];
    if ( v1->status == 2 )
    {
      tl.mp = (runtime_m_0 *)&v1->status;
      tl.gen = 2;
      internal_runtime_atomic_Cas();
      array = v47;
      len = v43;
      v2 = inSyscall;
      v10 = (runtime_traceLocker)__PAIR64__(v39, (unsigned int)v45);
    }
    else
    {
      v2 = 0;
    }

    if ( v2 )
    {
      if ( v10.gen )
      {
        runtime_traceLocker_ProcSteal(v10, v1, 0);
      }

      ++v1->syscalltick;
      runtime_nanotime1();
      v1->gcStopTime = (int64)tl;
      --runtime_sched.stopwait;
      array = v47;
      len = v43;
      v10 = (runtime_traceLocker)__PAIR64__(v39, (unsigned int)v45);
    }
  }

  if ( v10.gen )
  {
    runtime_traceRelease(v10);
  }

  runtime_nanotime1();
  v14 = (int64)tl;
  for ( j = (int64)tl; ; v14 = j )
  {
    r0 = runtime_pidleget(v14)._r0;
    if ( !r0 )
    {
      break;
    }

    r0->status = 3;
    runtime_nanotime1();
    r0->gcStopTime = (int64)tla;
    --runtime_sched.stopwait;
  }

  stopwait = runtime_sched.stopwait;
  runtime_unlock2(&runtime_sched.lock);
  if ( stopwait > 0 )
  {
    while ( !runtime_notetsleep(&runtime_sched.stopnote, 100000) )
    {
      runtime_preemptall();
    }

    runtime_sched.stopnote.key = 0;
  }

  runtime_nanotime1();
  v16 = (int64)tla;
  v18 = (unsigned __int64)(*(_QWORD *)&tla - v7) >> 32;
  v17 = (char *)tla.mp - v7;
  v19 = (const char *)reason;
  if ( reason == 1 || reason == 2 )
  {
    runtime__ptr_timeHistogram_record(&runtime_sched.stwStoppingTimeGC, __SPAIR64__(v18, (unsigned int)v17));
  }
  else
  {
    runtime__ptr_timeHistogram_record(&runtime_sched.stwStoppingTimeOther, __SPAIR64__(v18, (unsigned int)v17));
  }

  if ( runtime_sched.stopwait )
  {
    v25 = 41;
    v26 = "stopTheWorld: not stopped (stopwait != 0)";
    v27 = 0;
    v28 = nullptr;
    goto LABEL_xA0C;
  }

  v20 = runtime_allp.array;
  v47 = runtime_allp.array;
  v21 = runtime_allp.len;
  v43 = runtime_allp.len;
  v22 = HIDWORD(v16);
  v23 = v16;
  v24 = 0;
  v18 = 0;
  v19 = nullptr;
  i = 0;
  v1 = nullptr;
  while ( v24 < v21 )
  {
    v2 = (unsigned int)v20[v24];
    if ( *(_DWORD *)(v2 + 4) != 3 )
    {
      v18 = 46;
      v19 = "stopTheWorld: not stopped (status != _Pgcstop)";
    }

    v29 = *(_DWORD *)(v2 + 4580);
    v30 = *(_DWORD *)(v2 + 4584);
    if ( v30 == 0 && v29 == 0 && !v18 )
    {
      v18 = 40;
      v19 = "stopTheWorld: broken CPU time accounting";
    }

LABEL_xAC0:
    *(_DWORD *)(v2 + 4580) = 0;
    *(_DWORD *)(v2 + 4584) = 0;
    ++v24;
    v2 = v23 - v29;
    v31 = __PAIR64__(i, (unsigned int)v1) + __PAIR64__(v22, v23) - __PAIR64__(v30, v29);
    i = HIDWORD(v31);
    v1 = (runtime_p_0 *)v31;
    v21 = v43;
    v20 = v47;
  }

  v25 = v18;
  v26 = v19;
  v27 = i;
  v28 = v1;

LABEL_xA0C:
  v41 = v25;
  v46 = v26;
  v40 = __PAIR64__(v27, (unsigned int)v28);
  v24 = (int)&runtime_freezing;
  internal_runtime_atomic_Load8();
  if ( tl_4 )
  {
    runtime_lock2(&runtime_deadlock);
    runtime_lock2(&runtime_deadlock);
  }

  if ( v41 )
  {
    runtime_throw((string)__PAIR64__(v41, (unsigned int)v46));
    goto LABEL_xAC0;
  }

  ((void (__fastcall *)(_DWORD, runtime_worldStop *))loc_8ECB4)(0, &result);
  result.reason = reason;
  result.startedStopping = v7;
  result.finishedStopping = v16;
  result.stoppingCPUTime = v40;
  return result;
}
