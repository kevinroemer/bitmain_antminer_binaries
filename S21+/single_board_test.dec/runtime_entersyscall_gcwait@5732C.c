// runtime.entersyscall_gcwait
void __gostk runtime_entersyscall_gcwait()
{
  int v0; // r10
  int v1; // r1
  runtime_traceLocker v2; // r0
  _BOOL4 v3; // r2
  int id_low; // r11
  char id; // t1
  int32 v6; // r0
  runtime_traceLocker l; // [sp+4h] [bp-1Ch]
  bool inSyscall; // [sp+10h] [bp-10h]
  uintptr gen; // [sp+14h] [bp-Ch]
  runtime_m_0 *tl; // [sp+18h] [bp-8h]
  runtime_p_0 *tl_4; // [sp+1Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  tl_4 = *(runtime_p_0 **)(*(_DWORD *)(v0 + 24) + 124);
  runtime_lock2(&runtime_sched.lock);
  if ( runtime_trace.enabled )
  {
    l = runtime_traceAcquireEnabled();
    v2 = l;
  }
  else
  {
    v2 = 0;
  }

  gen = v2.gen;
  tl = v2.mp;
  if ( runtime_sched.stopwait > 0 )
  {
    id_low = SLOBYTE(tl_4->id);
    l.mp = (runtime_m_0 *)&tl_4->status;
    l.gen = 2;
    internal_runtime_atomic_Cas();
    v3 = inSyscall;
    v2 = (runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl);
  }
  else
  {
    v3 = 0;
  }

  if ( v3 )
  {
    if ( v2.gen )
    {
      runtime_traceLocker_ProcSteal(v2, tl_4, 1);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl));
    }

    runtime_nanotime1();
    id = tl_4->id;
    tl_4->gcStopTime = (int64)l;
    ++tl_4->syscalltick;
    v6 = runtime_sched.stopwait--;
    if ( v6 == 1 )
    {
      runtime_notewakeup(&runtime_sched.stopnote);
    }
  }

  else if ( v2.gen )
  {
    runtime_traceRelease(v2);
  }

  runtime_unlock2(&runtime_sched.lock);
}
