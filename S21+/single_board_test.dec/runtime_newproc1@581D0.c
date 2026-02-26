// runtime.newproc1
runtime_g_0 *__gostk runtime_newproc1(
        runtime_funcval *fn,
        runtime_g_0 *callergp,
        uintptr callerpc,
        bool parked,
        unsigned __int8 waitreason)
{
  _slice_runtime_ancestorInfo **v5; // r8
  int v6; // r10
  int v7; // r1
  runtime_g_0 *v8; // r0
  int goid_high; // r2
  _slice_runtime_ancestorInfo *v10; // r1
  runtime_g_0 *v11; // r0
  runtime_g_0 *curg; // r1
  _slice_runtime_ancestorInfo *labels; // r1
  runtime_g_0 *v14; // r2
  int v15; // r1
  unsigned int v16; // r4
  unsigned int v17; // r3
  int v18; // r3
  runtime_traceLocker v19; // r0
  uint32 newval; // r3
  runtime_p_0 *v21; // r0
  int goidcache_high; // r3
  runtime_g_0 *v23; // r4
  int goidcache; // r2
  int v25; // r3
  int32 locks; // r1
  string s; // [sp+4h] [bp-30h]
  string sa; // [sp+4h] [bp-30h]
  string sb; // [sp+4h] [bp-30h]
  runtime_g_0 *s_4; // [sp+8h] [bp-2Ch]
  __int64 pc; // [sp+10h] [bp-24h]
  uintptr gen; // [sp+18h] [bp-1Ch]
  _DWORD *sp; // [sp+1Ch] [bp-18h]
  runtime_m_0 *mp; // [sp+20h] [bp-14h]
  runtime_m_0 *tl; // [sp+24h] [bp-10h]
  runtime_g_0 *tl_4a; // [sp+28h] [bp-Ch]
  runtime_g_0 *tl_4; // [sp+28h] [bp-Ch]
  runtime_p_0 *pp; // [sp+30h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  if ( !fn )
  {
    s.str = (uint8 *)"go of nil func value";
    s.len = 20;
    runtime_fatal(s);
  }

  ++*(_DWORD *)(*(_DWORD *)(v6 + 24) + 152);
  mp = *(runtime_m_0 **)(v6 + 24);
  pp = (runtime_p_0 *)mp->p;
  s_4 = runtime_gfget(pp);
  v8 = s_4;
  if ( !s_4 )
  {
    tl_4a = runtime_malg(2048);
    runtime_casgstatus(tl_4a, 0, 6u);
    runtime_allgadd(tl_4a);
    v8 = tl_4a;
  }

  if ( !v8->stack.hi )
  {
LABEL_x660:
    sb.str = (uint8 *)"newproc1: newg missing stack";
    sb.len = 28;
    runtime_throw(sb);
  }

  tl_4 = v8;
  internal_runtime_atomic_Load();
  if ( s_4 != (runtime_g_0 *)6 )
  {
    sa.str = (uint8 *)"newproc1: new g is not Gdead";
    sa.len = 28;
    runtime_throw(sa);
    goto LABEL_x660;
  }

  sp = (_DWORD *)(tl_4->stack.hi - 20);
  *sp = 0;
  runtime_memclrNoHeapPointers();
  tl_4->sched.sp = (uintptr)sp;
  tl_4->stktopsp = (uintptr)sp;
  tl_4->sched.pc = (uintptr)&loc_8E8C8;
  tl_4->sched.g = (runtime_guintptr)tl_4;
  runtime_gostartcallfn(&tl_4->sched, fn);
  goid_high = HIDWORD(callergp->goid);
  LODWORD(tl_4->parentGoid) = callergp->goid;
  HIDWORD(tl_4->parentGoid) = goid_high;
  tl_4->gopc = callerpc;
  v10 = runtime_saveAncestors(callergp);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v5 = v10;
    v11 = tl_4;
    v5[1] = tl_4->ancestors;
  }
  else
  {
    v11 = tl_4;
  }

  v11->ancestors = v10;
  v11->startpc = fn->fn;
  if ( runtime_isSystemGoroutine(v11, 0) )
  {
    internal_runtime_atomic_Xaddint32();
    v14 = tl_4;
  }
  else
  {
    curg = mp->curg;
    if ( curg )
    {
      labels = (_slice_runtime_ancestorInfo *)curg->labels;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = labels;
        v14 = tl_4;
        v5[1] = (_slice_runtime_ancestorInfo *)tl_4->labels;
      }
      else
      {
        v14 = tl_4;
      }

      v14->labels = labels;
    }
    else
    {
      v14 = tl_4;
    }

    if ( runtime_goroutineProfile.active )
    {
      internal_runtime_atomic_Store();
      v14 = tl_4;
    }
  }

  v15 = *(_DWORD *)(v6 + 24);
  v16 = *(_DWORD *)(v15 + 1084);
  v17 = *(_DWORD *)(v15 + 1080) ^ (*(_DWORD *)(v15 + 1080) << 17);
  v18 = v17 ^ v16 ^ (v17 >> 7) ^ HIWORD(v16);
  *(_DWORD *)(v15 + 1080) = v16;
  *(_DWORD *)(v15 + 1084) = v18;
  v14->trackingSeq = v16 + v18;
  if ( ((v16 + v18) & 7) == 0 )
  {
    v14->tracking = 1;
  }

  runtime__ptr_gcControllerState_addScannableStack(&runtime_gcController, pp, v14->stack.hi - v14->stack.lo);
  if ( runtime_trace.enabled )
  {
    v19 = runtime_traceAcquireEnabled();
  }
  else
  {
    v19 = 0;
  }

  gen = v19.gen;
  tl = v19.mp;
  if ( parked )
  {
    tl_4->waitreason = waitreason;
    newval = 4;
  }
  else
  {
    newval = 1;
  }

  runtime_casgstatus(tl_4, 6u, newval);
  v21 = pp;
  if ( HIDWORD(pp->goidcache) == HIDWORD(pp->goidcacheend) && LODWORD(pp->goidcache) == LODWORD(pp->goidcacheend) )
  {
    internal_runtime_atomic_Xadd64();
    pp->goidcache = pc - 15;
    LODWORD(pp->goidcacheend) = pc + 1;
    HIDWORD(pp->goidcacheend) = __CFADD__(pc - 15, 16) + ((unsigned __int64)(pc - 15) >> 32);
    v21 = pp;
  }

  goidcache_high = HIDWORD(v21->goidcache);
  v23 = tl_4;
  LODWORD(tl_4->goid) = v21->goidcache;
  HIDWORD(tl_4->goid) = goidcache_high;
  goidcache = v21->goidcache;
  v25 = HIDWORD(v21->goidcache);
  LODWORD(v21->goidcache) = goidcache + 1;
  HIDWORD(v21->goidcache) = __CFADD__(goidcache, 1) + v25;
  ((void (__fastcall *)(_DWORD))loc_8ECC0)(0);
  if ( gen )
  {
    runtime_traceLocker_GoCreate((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl), tl_4, tl_4->startpc, parked);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl));
    v23 = tl_4;
  }

  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v6 + 105) )
    {
      *(_DWORD *)(v6 + 8) = -1314;
    }
  }

  return v23;
}
