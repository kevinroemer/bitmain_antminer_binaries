// runtime.exitsyscall
void __gostk runtime_exitsyscall()
{
  runtime_g_0 *v0; // r10
  runtime_m_0 *m; // r0
  runtime_traceLocker v2; // r0
  runtime_m_0 *v3; // r3
  runtime_p_0 *p; // r4
  bool v5; // r3
  string tl; // [sp+4h] [bp-34h]
  uintptr gen; // [sp+10h] [bp-28h]
  runtime_m_0 *mp; // [sp+14h] [bp-24h]
  runtime_p_0 *oldp; // [sp+1Ch] [bp-1Ch]
  char v10; // [sp+38h] [bp+0h] BYREF

  ++v0->m->locks;
  if ( (unsigned int)&v10 > v0->syscallsp )
  {
    tl.str = (uint8 *)"exitsyscall: syscall frame is no longer valid";
    tl.len = 45;
    runtime_throw(tl);
    while ( 1 )
    {
      ;
    }
  }

  LODWORD(v0->waitsince) = 0;
  HIDWORD(v0->waitsince) = 0;
  m = v0->m;
  oldp = (runtime_p_0 *)m->oldp;
  m->oldp = 0;
  if ( !runtime_exitsyscallfast(oldp) )
  {
    --v0->m->locks;
    runtime_mcall();
  }

  if ( runtime_goroutineProfile.active )
  {
    runtime_systemstack();
  }

  if ( runtime_trace.enabled )
  {
    v2 = runtime_traceAcquireEnabled();
  }
  else
  {
    v2 = 0;
  }

  gen = v2.gen;
  mp = v2.mp;
  if ( v2.gen )
  {
    v3 = v0->m;
    p = (runtime_p_0 *)v3->p;
    if ( p == oldp )
    {
      v5 = p->syscalltick != v3->syscalltick;
    }

    runtime_systemstack();
  }

  ++*(_DWORD *)(v0->m->p + 16);
  runtime_casgstatus(v0, 3u, 2u);
  if ( gen )
  {
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }

  v0->syscallsp = 0;
  --v0->m->locks;
  if ( v0->preempt )
  {
    v0->stackguard0 = -1314;
  }
  else
  {
    v0->stackguard0 = v0->stack.lo + 928;
  }

  v0->throwsplit = 0;
  if ( runtime_sched.disable.user && !runtime_isSystemGoroutine(v0, 1) )
  {
    runtime_mcall();
  }
}
