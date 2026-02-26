// runtime.handoffp
void __gostk runtime_handoffp(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  _BOOL4 v3; // r0
  runtime_p_0 *v4; // r0
  char id; // t1
  int v6; // r1
  int32 v7; // r0
  int32 v8; // r0
  int64 now; // [sp+8h] [bp-1Ch]
  unsigned __int8 v10; // [sp+10h] [bp-14h]
  int64 when_low4; // [sp+1Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  LOBYTE(now) = runtime_runqempty(pp);
  if ( !(_BYTE)now
    || runtime_sched.runqsize
    || (!runtime_trace.enabled ? (internal_runtime_atomic_Load8(), v3 = (_BYTE)now != 0) : (v3 = 1),
        v3 && runtime_traceReaderAvailable()
     || runtime_gcBlackenEnabled && (LOBYTE(now) = runtime_gcMarkWorkAvailable(pp), (_BYTE)now)) )
  {
    runtime_startm(pp, 0, 0);
  }
  else
  {
    internal_runtime_atomic_Loadint32();
    internal_runtime_atomic_Loadint32();
    if ( !(2 * (_DWORD)now) && (now = 4294967296LL, internal_runtime_atomic_Casint32(), v10) )
    {
      internal_runtime_atomic_Store();
      runtime_startm(pp, 1, 0);
    }
    else
    {
      runtime_lock2(&runtime_sched.lock);
      internal_runtime_atomic_Load8();
      if ( (_BYTE)now )
      {
        pp->status = 3;
        runtime_nanotime1();
        LODWORD(pp->gcStopTime) = &runtime_sched.gcwaiting;
        HIDWORD(pp->gcStopTime) = now;
        v8 = runtime_sched.stopwait--;
        if ( v8 == 1 )
        {
          runtime_notewakeup(&runtime_sched.stopnote);
        }

        runtime_unlock2(&runtime_sched.lock);
      }
      else
      {
        v4 = pp;
        id = pp->id;
        if ( pp->runSafePointFn )
        {
          now = 1;
          internal_runtime_atomic_Cas();
          v6 = v10;
          v4 = pp;
        }
        else
        {
          v6 = 0;
        }

        if ( v6 )
        {
          LODWORD(now) = (*(int (__gostk **)(runtime_p_0 *))runtime_sched.safePointFn)(v4);
          v7 = runtime_sched.safePointWait--;
          if ( v7 == 1 )
          {
            runtime_notewakeup(&runtime_sched.safePointNote);
          }
        }

        if ( runtime_sched.runqsize
          || (internal_runtime_atomic_Loadint32(), (_DWORD)now == runtime_gomaxprocs - 1)
          && (internal_runtime_atomic_Loadint64(), HIDWORD(now) != 0 || (_DWORD)now != 0) )
        {
          runtime_unlock2(&runtime_sched.lock);
          runtime_startm(pp, 0, 0);
        }
        else
        {
          when_low4 = runtime__ptr_timers_wakeTime(&pp->timers);
          runtime_pidleput(pp, 0);
          runtime_unlock2(&runtime_sched.lock);
          if ( (_DWORD)when_low4 != 0 || HIDWORD(when_low4) != 0 )
          {
            runtime_wakeNetPoller(when_low4);
          }
        }
      }
    }
  }
}
