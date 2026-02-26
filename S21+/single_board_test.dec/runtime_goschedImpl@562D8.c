// runtime.goschedImpl
void __gostk __noreturn runtime_goschedImpl(runtime_g_0 *gp, bool preempted)
{
  int v2; // r10
  int v3; // r1
  runtime_traceLocker v4; // r0
  int lo_low; // r11
  runtime_g_0 *v6; // r2
  runtime_traceLocker tl; // [sp+4h] [bp-14h]
  string tla; // [sp+4h] [bp-14h]
  uintptr gen; // [sp+10h] [bp-8h]
  runtime_m_0 *mp; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_trace.enabled )
  {
    tl = runtime_traceAcquireEnabled();
    v4 = tl;
  }
  else
  {
    v4 = 0;
  }

  gen = v4.gen;
  mp = v4.mp;
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  if ( (tl.gen & 0xFFFFEFFF) == 2 )
  {
    if ( gen )
    {
      if ( preempted )
      {
        runtime_traceLocker_GoStop((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), 2u);
      }
      else
      {
        runtime_traceLocker_GoStop((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), 1u);
      }
    }

    runtime_casgstatus(gp, 2u, 1u);
    if ( gen )
    {
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
    }

    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 24) + 108) + 24) = 0;
    *(_DWORD *)(*(_DWORD *)(v2 + 24) + 108) = 0;
    runtime_lock2(&runtime_sched.lock);
    gp->schedlink = 0;
    if ( runtime_sched.runq.tail )
    {
      v6 = gp;
      *(_DWORD *)(runtime_sched.runq.tail + 92) = gp;
    }
    else
    {
      runtime_sched.runq.head = (unsigned int)gp;
      v6 = gp;
    }

    runtime_sched.runq.tail = (unsigned int)v6;
    ++runtime_sched.runqsize;
    runtime_unlock2(&runtime_sched.lock);
    if ( runtime_mainStarted )
    {
      runtime_wakep();
    }

    runtime_schedule();
  }

  runtime_dumpgstatus(gp);
  tla.str = (uint8 *)"bad g status";
  tla.len = 12;
  runtime_throw(tla);
}
