// runtime.(*gcControllerState).findRunnableGCWorker
retval_31B80 __gostk runtime__ptr_gcControllerState_findRunnableGCWorker(
        runtime_gcControllerState *c,
        runtime_p_0 *pp,
        int64 now)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r0
  unsigned int v6; // r2
  char value; // t1
  int64 v8; // kr00_8
  runtime_g_0 *next; // r0
  uintptr gen; // r1
  runtime_m_0 *mp; // r2
  runtime_gcCPULimiterState *l; // [sp+4h] [bp-34h]
  runtime_traceLocker la; // [sp+4h] [bp-34h]
  string lb; // [sp+4h] [bp-34h]
  int64 nowa; // [sp+8h] [bp-30h]
  runtime_lfnode *nowb; // [sp+8h] [bp-30h]
  uintptr v17; // [sp+14h] [bp-24h]
  int64 now_low4_0; // [sp+18h] [bp-20h]
  double v19; // [sp+28h] [bp-10h]
  runtime_m_0 *tl; // [sp+30h] [bp-8h]
  runtime_lfnode *tl_4; // [sp+34h] [bp-4h]
  runtime_g_0 *tl_4a; // [sp+34h] [bp-4h]
  retval_31B80 result; // [sp+4Ch] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !runtime_gcBlackenEnabled )
  {
    lb.str = (uint8 *)"gcControllerState.findRunnable: blackening not enabled";
    lb.len = 54;
    runtime_throw(lb);
  }

  v5 = now;
  v6 = HIDWORD(now);
  if ( HIDWORD(now) == 0 && (_DWORD)now == 0 )
  {
    runtime_nanotime1();
    v5 = (unsigned int)l;
    v6 = nowa;
  }

  now_low4_0 = __PAIR64__(v6, v5);
  internal_runtime_atomic_Loadint64();
  if ( (unsigned int)(now_low4_0 - nowa) > 10000000 && (unsigned __int64)(now_low4_0 - nowa) >> 32 == 0
    || (int)((unsigned __int64)(now_low4_0 - nowa) >> 32) > 0 )
  {
    runtime__ptr_gcCPULimiterState_update(&runtime_gcCPULimiter, now_low4_0);
  }

  if ( runtime_gcMarkWorkAvailable(pp) )
  {
    nowb = (runtime_lfnode *)runtime__ptr_lfstack_pop(&runtime_gcBgMarkWorkerPool);
    if ( nowb )
    {
      tl_4 = nowb;
      value = c->gcPercent.value;
      if ( runtime__ptr_gcControllerState_findRunnableGCWorker_func1(&c->dedicatedMarkWorkersNeeded) )
      {
        pp->gcMarkWorkerMode = 1;
      }
      else
      {
        if ( c->fractionalUtilizationGoal == 0.0
          || (v8 = now_low4_0 - c->markStartTime,
              (_DWORD)now_low4_0 != LODWORD(c->markStartTime) && HIDWORD(v8) == 0 || SHIDWORD(v8) > 0)
          && (v19 = runtime_int64tofloat64(pp->gcFractionalMarkTime),
              v19 / runtime_int64tofloat64(v8) > c->fractionalUtilizationGoal) )
        {
          runtime__ptr_lfstack_push(&runtime_gcBgMarkWorkerPool, tl_4);
          result._r0 = nullptr;
          *(_QWORD *)(&result._r0 + 1) = now_low4_0;
          return result;
        }

        pp->gcMarkWorkerMode = 2;
      }

      next = (runtime_g_0 *)tl_4[1].next;
      tl_4a = next;
      if ( runtime_trace.enabled )
      {
        la = runtime_traceAcquireEnabled();
        gen = la.gen;
        mp = la.mp;
        next = tl_4a;
      }
      else
      {
        gen = 0;
        mp = nullptr;
      }

      v17 = gen;
      tl = mp;
      runtime_casgstatus(next, 4u, 1u);
      if ( v17 )
      {
        runtime_traceLocker_GoUnpark((runtime_traceLocker)__PAIR64__(v17, (unsigned int)tl), tl_4a, 0);
        runtime_traceRelease((runtime_traceLocker)__PAIR64__(v17, (unsigned int)tl));
      }

      result._r0 = tl_4a;
      *(_QWORD *)(&result._r0 + 1) = now_low4_0;
    }
    else
    {
      result._r0 = nullptr;
      *(_QWORD *)(&result._r0 + 1) = now_low4_0;
    }
  }
  else
  {
    result._r0 = nullptr;
    *(_QWORD *)(&result._r0 + 1) = now_low4_0;
  }

  return result;
}
