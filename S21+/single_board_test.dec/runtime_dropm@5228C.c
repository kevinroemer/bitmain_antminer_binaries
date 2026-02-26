// runtime.dropm
void __gostk runtime_dropm()
{
  int v0; // r10
  runtime_m_0 *v1; // r0
  uintptr gen; // r1
  runtime_m_0 *mp; // r2
  runtime_m_0 *v4; // r0
  runtime_g_0 *curg; // r2
  int lo_low; // r11
  int v7; // r0
  runtime_g_0 *g0; // r3
  runtime_traceLocker gpa; // [sp+4h] [bp-2Ch]
  runtime_g_0 *gp; // [sp+4h] [bp-2Ch]
  char oldval; // [sp+8h] [bp-28h]
  uintptr v12; // [sp+14h] [bp-1Ch]
  runtime_m_0 *tl; // [sp+28h] [bp-8h]
  runtime_m_0 *tl_4; // [sp+2Ch] [bp-4h]

  v1 = *(runtime_m_0 **)(v0 + 24);
  tl_4 = v1;
  if ( v1->isExtraInSig )
  {
    gen = 0;
    mp = nullptr;
  }

  else if ( runtime_trace.enabled )
  {
    gpa = runtime_traceAcquireEnabled();
    gen = gpa.gen;
    mp = gpa.mp;
    v1 = tl_4;
  }
  else
  {
    gen = 0;
    mp = nullptr;
  }

  v12 = gen;
  tl = mp;
  runtime_casgstatus(v1->curg, 3u, 6u);
  tl_4->curg->preemptStop = 0;
  oldval = 1;
  internal_runtime_atomic_Xaddint32();
  v4 = tl_4;
  if ( !tl_4->isExtraInSig )
  {
    if ( v12 )
    {
      runtime_traceLocker_GoDestroySyscall((runtime_traceLocker)__PAIR64__(v12, (unsigned int)tl));
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(v12, (unsigned int)tl));
      v4 = tl_4;
    }
  }

  --v4->syscalltick;
  curg = v4->curg;
  lo_low = SLOBYTE(curg->stack.lo);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECC0)(0, curg->trace.traceSchedResourceState.seq);
  if ( runtime_trace.enabled || (gp = (runtime_g_0 *)&runtime_trace.shutdown, internal_runtime_atomic_Load8(), oldval) )
  {
    runtime_lock2(&runtime_sched.lock);
    runtime_traceThreadDestroy(tl_4);
    runtime_unlock2(&runtime_sched.lock);
  }

  tl_4->isExtraInSig = 0;
  ((void (__gostk *)(runtime_g_0 *))loc_8F0C4)(gp);
  runtime_sigblock(0);
  runtime_unminitSignals();
  v7 = *(_DWORD *)(v0 + 24);
  *(_DWORD *)(v7 + 40) = 0;
  *(_DWORD *)(v7 + 44) = 0;
  runtime_setg();
  g0 = tl_4->g0;
  g0->stack.hi = 0;
  g0->stack.lo = 0;
  g0->stackguard0 = 0;
  g0->stackguard1 = 0;
  tl_4->g0StackAccurate = 0;
  runtime_putExtraM(tl_4);
  ((void (*)(void))loc_8F0C4)();
  runtime_rtsigprocmask();
}
