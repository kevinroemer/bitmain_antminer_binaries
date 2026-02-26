// runtime.forEachPInternal
void __gostk runtime_forEachPInternal(func_ptr_runtime_p fn)
{
  func_ptr_runtime_p *v1; // r8
  int v2; // r10
  int v3; // r1
  void (**v4)(runtime_p_0 *); // r0
  runtime_p_0 **array; // r1
  int len; // r2
  runtime_p_0 *v7; // r3
  int i; // r4
  runtime_p_0 *v9; // r5
  char id; // t1
  unsigned int j; // r0
  runtime_p_0 **v12; // r0
  int v13; // r1
  int k; // r2
  runtime_p_0 *v15; // r3
  uint32 status; // r5
  uintptr gen; // r4
  runtime_m_0 *mp; // r6
  int v19; // r5
  int m; // r2
  runtime_p_0 *v21; // r3
  char v22; // t1
  void (**v23)(runtime_p_0 *); // r0
  int v24; // r1
  runtime_traceLocker l; // [sp+4h] [bp-40h]
  string la; // [sp+4h] [bp-40h]
  string lb; // [sp+4h] [bp-40h]
  string lc; // [sp+4h] [bp-40h]
  int64 ns; // [sp+8h] [bp-3Ch]
  char inSyscall; // [sp+10h] [bp-34h]
  unsigned __int8 inSyscalla; // [sp+10h] [bp-34h]
  uint32 s; // [sp+18h] [bp-2Ch]
  int32 safePointWait; // [sp+1Ch] [bp-28h]
  int v34; // [sp+20h] [bp-24h]
  int v35; // [sp+24h] [bp-20h]
  int v36; // [sp+24h] [bp-20h]
  int tl_4; // [sp+2Ch] [bp-18h]
  runtime_p_0 *v38; // [sp+30h] [bp-14h]
  runtime_p_0 *p; // [sp+34h] [bp-10h]
  runtime_p_0 **v40; // [sp+3Ch] [bp-8h]
  runtime_p_0 **v41; // [sp+3Ch] [bp-8h]
  runtime_p_0 *pp; // [sp+40h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 12);
  ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
  tl_4 = *(_DWORD *)(v2 + 24);
  pp = *(runtime_p_0 **)(tl_4 + 116);
  runtime_lock2(&runtime_sched.lock);
  if ( runtime_sched.safePointWait )
  {
LABEL_x1940:
    lc.str = (uint8 *)"forEachP: sched.safePointWait != 0";
    lc.len = 34;
    runtime_throw(lc);
  }

  runtime_sched.safePointWait = runtime_gomaxprocs - 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v4 = fn;
    *v1 = fn;
    v1[1] = runtime_sched.safePointFn;
  }
  else
  {
    v4 = fn;
  }

  runtime_sched.safePointFn = v4;
  array = runtime_allp.array;
  v40 = runtime_allp.array;
  len = runtime_allp.len;
  v35 = runtime_allp.len;
  v7 = pp;
  for ( i = 0; i < len; ++i )
  {
    v9 = array[i];
    if ( v7 != v9 )
    {
      id = v9->id;
      LODWORD(ns) = 1;
      internal_runtime_atomic_Store();
      array = v40;
      len = v35;
      v7 = pp;
    }
  }

  runtime_preemptall();
  for ( j = runtime_sched.pidle; j; j = p->link )
  {
    p = (runtime_p_0 *)j;
    ns = 1;
    internal_runtime_atomic_Cas();
    if ( inSyscall )
    {
      inSyscall = ((int (__gostk *)(runtime_p_0 *, int, _DWORD))*fn)(p, 1, 0);
      --runtime_sched.safePointWait;
    }
  }

  safePointWait = runtime_sched.safePointWait;
  runtime_unlock2(&runtime_sched.lock);
  inSyscalla = ((int (__gostk *)(runtime_p_0 *, _DWORD, _DWORD))*fn)(pp, ns, HIDWORD(ns));
  v12 = runtime_allp.array;
  v41 = runtime_allp.array;
  v13 = runtime_allp.len;
  v36 = runtime_allp.len;
  for ( k = 0; k < v13; ++k )
  {
    v34 = k;
    v15 = v12[k];
    v38 = v15;
    status = v15->status;
    if ( runtime_trace.enabled )
    {
      s = v15->status;
      l = runtime_traceAcquireEnabled();
      k = v34;
      v15 = v38;
      status = s;
      gen = l.gen;
      mp = l.mp;
      v12 = v41;
      v13 = v36;
    }
    else
    {
      gen = 0;
      mp = nullptr;
    }

    if ( status == 2 )
    {
      if ( v15->runSafePointFn == 1 )
      {
        internal_runtime_atomic_Cas();
        v13 = v36;
        k = v34;
        v15 = v38;
        v19 = inSyscalla;
        v12 = v41;
      }
      else
      {
        v19 = 0;
      }
    }
    else
    {
      v19 = 0;
    }

    if ( v19 )
    {
      if ( gen )
      {
        runtime_traceLocker_ProcSteal((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), v15, 0);
        runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
        v15 = v38;
      }

      ++v15->syscalltick;
      runtime_handoffp(v15);
      v12 = v41;
      v13 = v36;
      k = v34;
    }

    else if ( gen )
    {
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
      v12 = v41;
      v13 = v36;
      k = v34;
    }
  }

  if ( safePointWait > 0 )
  {
    while ( !runtime_notetsleep(&runtime_sched.safePointNote, 100000) )
    {
      runtime_preemptall();
    }

    runtime_sched.safePointNote.key = 0;
  }

  if ( runtime_sched.safePointWait )
  {
LABEL_x192C:
    lb.str = (uint8 *)"forEachP: not done";
    lb.len = 18;
    runtime_throw(lb);
    goto LABEL_x1940;
  }

  for ( m = 0; m < runtime_allp.len; ++m )
  {
    v21 = runtime_allp.array[m];
    v22 = v21->id;
    if ( v21->runSafePointFn )
    {
      la.str = (uint8 *)"forEachP: P did not run fn";
      la.len = 26;
      runtime_throw(la);
      goto LABEL_x192C;
    }
  }

  runtime_lock2(&runtime_sched.lock);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = v23;
  }

  runtime_sched.safePointFn = nullptr;
  runtime_unlock2(&runtime_sched.lock);
  v24 = *(_DWORD *)(tl_4 + 152);
  *(_DWORD *)(tl_4 + 152) = v24 - 1;
  if ( v24 == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }
}
