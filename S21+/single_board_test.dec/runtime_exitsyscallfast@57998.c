// runtime.exitsyscallfast
bool __gostk runtime_exitsyscallfast(runtime_p_0 *oldp)
{
  runtime_traceLocker tl; // r0
  runtime_p_0 *v2; // r2
  int v3; // r3
  unsigned __int8 v4; // [sp+10h] [bp-18h]
  char v5; // [sp+17h] [bp-11h] BYREF
  uintptr gen; // [sp+18h] [bp-10h]
  runtime_traceLocker trace; // [sp+1Ch] [bp-Ch]
  char *v8; // [sp+24h] [bp-4h]

  if ( runtime_sched.stopwait == 2147483647 )
  {
    return 0;
  }

  if ( runtime_trace.enabled )
  {
    tl = runtime_traceAcquireEnabled();
  }
  else
  {
    tl = 0;
  }

  gen = tl.gen;
  trace.mp = tl.mp;
  v2 = oldp;
  if ( oldp )
  {
    if ( oldp->status == 2 )
    {
      internal_runtime_atomic_Cas();
      v2 = oldp;
      v3 = v4;
      tl = (runtime_traceLocker)__PAIR64__(gen, (unsigned int)trace.mp);
    }
    else
    {
      v3 = 0;
    }
  }
  else
  {
    v3 = 0;
  }

  if ( v3 )
  {
    runtime_wirep(v2);
    runtime_exitsyscallfast_reacquired((runtime_traceLocker)__PAIR64__(gen, (unsigned int)trace.mp));
    if ( gen )
    {
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)trace.mp));
    }

    return 1;
  }
  else
  {
    if ( tl.gen )
    {
      runtime_traceRelease(tl);
    }

    if ( !runtime_sched.pidle )
    {
      return 0;
    }

    v5 = 0;
    trace.gen = (uintptr)runtime_exitsyscallfast_func1;
    v8 = &v5;
    runtime_systemstack();
    return v5 != 0;
  }
}
