// runtime.exitsyscall0
void __gostk __noreturn runtime_exitsyscall0(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  runtime_traceLocker v3; // r0
  runtime_p_0 *r0; // r0
  runtime_g_0 *v5; // r3
  bool v6; // r2
  char tl_4; // [sp+8h] [bp-20h]
  bool locked; // [sp+1Bh] [bp-Dh]
  uintptr gen; // [sp+1Ch] [bp-Ch]
  runtime_m_0 *mp; // [sp+20h] [bp-8h]
  runtime_p_0 *v11; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Xaddint32();
  if ( runtime_trace.enabled )
  {
    v3 = runtime_traceAcquireEnabled();
  }
  else
  {
    v3 = 0;
  }

  gen = v3.gen;
  mp = v3.mp;
  runtime_casgstatus(gp, 3u, 1u);
  internal_runtime_atomic_Xaddint32();
  if ( gen )
  {
    runtime_traceLocker_GoSysExit((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), 1);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }

  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) + 24) = 0;
  *(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) = 0;
  runtime_lock2(&runtime_sched.lock);
  if ( runtime_sched.disable.user && !runtime_isSystemGoroutine(gp, 1) )
  {
    r0 = nullptr;
  }
  else
  {
    r0 = runtime_pidleget(0)._r0;
  }

  v11 = r0;
  if ( r0 )
  {
    internal_runtime_atomic_Load8();
    if ( tl_4 )
    {
      internal_runtime_atomic_Store8();
      runtime_notewakeup(&runtime_sched.sysmonnote);
    }

    v6 = 0;
  }
  else
  {
    gp->schedlink = 0;
    if ( runtime_sched.runq.tail )
    {
      v5 = gp;
      *(_DWORD *)(runtime_sched.runq.tail + 92) = gp;
    }
    else
    {
      runtime_sched.runq.head = (unsigned int)gp;
      v5 = gp;
    }

    runtime_sched.runq.tail = (unsigned int)v5;
    ++runtime_sched.runqsize;
    v6 = v5->lockedm != 0;
  }

  locked = v6;
  runtime_unlock2(&runtime_sched.lock);
  if ( v11 )
  {
    runtime_acquirep(v11);
    runtime_execute(gp, 0);
  }

  if ( locked )
  {
    runtime_stoplockedm();
    runtime_execute(gp, 0);
  }

  runtime_stopm();
  runtime_schedule();
}
