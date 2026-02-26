// runtime.traceAdvance
void __gostk runtime_traceAdvance(bool stopTrace)
{
  runtime_m_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  uintptr v4; // r2
  bool v5; // zf
  runtime_traceLocker v6; // r0
  runtime_m_0 *mp; // r2
  runtime_traceLocker v8; // r0
  runtime_m_0 *v9; // r2
  int v10; // r2
  runtime_m_0 *v11; // r0
  runtime_m_0 *alllink; // r2
  runtime_m_0 *i; // r0
  runtime_m_0 *v14; // r2
  runtime_untracedG_4 *array; // r0
  int len; // r1
  uintptr v17; // r2
  runtime_m_0 *v18; // r3
  runtime_traceBuf *traceBuf; // r4
  char lo; // t1
  unsigned __int8 v21; // r0
  int v22; // r2
  char *v23; // r0
  int v24; // r1
  int v25; // r3
  int v26; // r11
  char *v27; // r4
  uintptr v28; // r6
  int v29; // r0
  bool v30; // zf
  runtime_p_0 **v31; // r1
  int cap; // r2
  int v33; // r3
  int j; // r4
  runtime_p_0 *v35; // r5
  int v36; // r1
  uint32 *addr; // [sp+4h] [bp-E0h]
  runtime_traceWriter addra; // [sp+4h] [bp-E0h]
  runtime_traceWriter addrb; // [sp+4h] [bp-E0h]
  void (*lifo)(runtime_g_0 *); // [sp+8h] [bp-DCh]
  bool lifoa[4]; // [sp+8h] [bp-DCh]
  runtime_traceWriter skipframes; // [sp+10h] [bp-D4h]
  runtime_traceWriter v43; // [sp+2Ch] [bp-B8h]
  uintptr v44; // [sp+38h] [bp-ACh]
  uintptr v45; // [sp+3Ch] [bp-A8h]
  uintptr gen; // [sp+40h] [bp-A4h]
  unsigned __int64 statusWriter_gen; // [sp+44h] [bp-A0h]
  int v48; // [sp+60h] [bp-84h]
  int v49; // [sp+6Ch] [bp-78h]
  int v50; // [sp+6Ch] [bp-78h]
  runtime_m_0 *tl; // [sp+70h] [bp-74h]
  runtime_m_0 *tl_4; // [sp+74h] [bp-70h]
  int v53; // [sp+78h] [bp-6Ch]
  _slice_runtime_untracedG_4 untracedGs; // [sp+7Ch] [bp-68h] BYREF
  runtime_untracedG_4 ug; // [sp+88h] [bp-5Ch]
  runtime_m_0 *statusWriter_mp; // [sp+ACh] [bp-38h]
  int v57; // [sp+B0h] [bp-34h]
  runtime_m_0 *mToFlush[2]; // [sp+B4h] [bp-30h] BYREF
  char v59; // [sp+BCh] [bp-28h]
  int (**v60)(); // [sp+C0h] [bp-24h]
  _DWORD v61[3]; // [sp+C4h] [bp-20h] BYREF
  void (*fn[3])(runtime_g_0 *); // [sp+D0h] [bp-14h] BYREF
  char *v63; // [sp+DCh] [bp-8h]
  runtime_untracedG_4 *v64; // [sp+E0h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_semacquire1(&runtime_traceAdvanceSema, 0, 0, 0, 18u);
  internal_runtime_atomic_Loaduintptr();
  if ( lifo )
  {
    gen = (uintptr)lifo;
    runtime_traceFrequency((uintptr)lifo);
    memset(&untracedGs, 0, sizeof(untracedGs));
    fn[0] = runtime_traceAdvance_func1;
    fn[1] = lifo;
    fn[2] = (void (*)(runtime_g_0 *))&untracedGs;
    runtime_forEachGRace(fn);
    if ( !stopTrace )
    {
      if ( lifo == (void (*)(runtime_g_0 *))-1 )
      {
        v4 = 4;
      }
      else
      {
        v4 = (uintptr)lifo + 1;
      }

      runtime_traceRegisterLabelsAndReasons(v4);
    }

    runtime_semacquire1(&runtime_worldsema, 0, 0, 0, 18u);
    ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
    v53 = *(_DWORD *)(v2 + 24);
    runtime_trace.lastNonZeroGen = gen;
    if ( stopTrace )
    {
      runtime_systemstack();
      v5 = !stopTrace;
    }
    else
    {
      internal_runtime_atomic_Storeuintptr();
      v5 = 1;
    }

    if ( v5 )
    {
      if ( runtime_trace.enabled )
      {
        v6 = runtime_traceAcquireEnabled();
        mp = v6.mp;
      }
      else
      {
        v6.gen = 0;
        mp = nullptr;
      }

      v45 = v6.gen;
      tl_4 = mp;
      runtime_traceLocker_Gomaxprocs((runtime_traceLocker)__PAIR64__(v6.gen, (unsigned int)mp), runtime_gomaxprocs);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(v45, (unsigned int)tl_4));
      v5 = !stopTrace;
    }

    if ( v5 && (runtime_gcphase == 1 || runtime_gcphase == 2) )
    {
      if ( runtime_trace.enabled )
      {
        v8 = runtime_traceAcquireEnabled();
        v9 = v8.mp;
      }
      else
      {
        v8.gen = 0;
        v9 = nullptr;
      }

      v44 = v8.gen;
      tl = v9;
      runtime_traceLocker_GCActive((runtime_traceLocker)__PAIR64__(v8.gen, (unsigned int)v9));
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(v44, (unsigned int)tl));
    }

    v10 = *(_DWORD *)(v53 + 152);
    *(_DWORD *)(v53 + 152) = v10 - 1;
    if ( v10 == 1 )
    {
      if ( *(_BYTE *)(v2 + 105) )
      {
        *(_DWORD *)(v2 + 8) = -1314;
      }
    }

    runtime_semrelease1(&runtime_worldsema, 0, 0);
    runtime_lock2(&runtime_sched.lock);
    v11 = runtime_allm;
    mToFlush[0] = runtime_allm;
    while ( v11 )
    {
      alllink = v11->alllink;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = alllink;
        v1[1] = v11->trace.link;
      }

      v11->trace.link = alllink;
      v11 = v11->alllink;
    }

    for ( i = runtime_sched.freem; i; i = i->freelink )
    {
      v14 = mToFlush[0];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v14;
        v1[1] = i->trace.link;
      }

      i->trace.link = v14;
      mToFlush[0] = i;
    }

    runtime_unlock2(&runtime_sched.lock);
    v61[0] = runtime_traceAdvance_func3;
    v61[1] = mToFlush;
    v61[2] = gen;
    addr = v61;
    runtime_systemstack();
    array = untracedGs.array;
    len = untracedGs.len;
    v17 = gen;
    v18 = nullptr;
    traceBuf = nullptr;
    while ( len > 0 )
    {
      v49 = len;
      statusWriter_gen = __PAIR64__((unsigned int)traceBuf, v17);
      statusWriter_mp = v18;
      v64 = array;
      *(_DWORD *)lifoa = ((int (__gostk *)(uint32 *))loc_8F08C)(addr);
      lo = ug.gp->stack.lo;
      addr = &ug.gp->trace.traceSchedResourceState.statusTraced[gen % 3].value;
      internal_runtime_atomic_Load();
      if ( *(_DWORD *)lifoa )
      {
        v17 = statusWriter_gen;
        v18 = statusWriter_mp;
      }
      else
      {
        v21 = runtime_goStatusToTraceGoStatus(ug.status, ug.waitreason);
        addra.traceLocker.mp = statusWriter_mp;
        *(_QWORD *)&addra.traceLocker.gen = statusWriter_gen;
        v43 = runtime_traceWriter_writeGoStatus(addra, ug.goid, ug.mid, v21, ug.inMarkAssist, ug.stackID);
        v18 = v43.traceLocker.mp;
        v17 = v43.traceLocker.gen;
        traceBuf = v43.traceBuf;
      }

      array = v64 + 1;
      len = v49 - 1;
    }

    addrb.traceLocker.mp = v18;
    *(_QWORD *)&addrb.traceLocker.gen = __PAIR64__((unsigned int)traceBuf, v17);
    skipframes = runtime_traceWriter_flush(addrb);
    if ( skipframes.traceLocker.mp )
    {
      skipframes.traceLocker.mp->trace.buf[skipframes.traceLocker.gen & 1] = skipframes.traceBuf;
    }

    runtime_traceReadCPU(gen);
    runtime_traceCPUFlush(gen);
    runtime__ptr_traceStackTable_dump(&runtime_trace.stackTab[gen & 1], gen);
    runtime__ptr_traceTypeTable_dump(&runtime_trace.typeTab[gen & 1], gen);
    runtime__ptr_traceStringTable_reset(&runtime_trace.stringTab[gen & 1], gen);
    runtime_systemstack();
    ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
    v22 = runtime_allp.cap - runtime_allp.len;
    v50 = runtime_allp.cap - runtime_allp.len;
    v23 = (char *)runtime_allp.array + (((runtime_allp.len - runtime_allp.cap) >> 31) & (4 * runtime_allp.len));
    v63 = v23;
    v24 = *(_DWORD *)(v2 + 24);
    v57 = v24;
    v25 = 0;
    while ( v25 < v22 )
    {
      v48 = v25;
      v27 = *(char **)&v23[4 * v25];
      if ( gen == -1 )
      {
        v28 = 4;
      }
      else
      {
        v28 = gen + 1;
      }

      v26 = *v27;
      runtime__ptr_traceSchedResourceState_readyNextGen((runtime_traceSchedResourceState_1 *)(v27 + 2320), v28);
      v25 = v48 + 1;
      v23 = v63;
      v24 = v57;
      v22 = v50;
    }

    v29 = *(_DWORD *)(v24 + 152);
    *(_DWORD *)(v24 + 152) = v29 - 1;
    if ( v29 == 1 )
    {
      if ( *(_BYTE *)(v2 + 105) )
      {
        *(_DWORD *)(v2 + 8) = -1314;
      }

      v30 = !stopTrace;
    }
    else
    {
      v30 = !stopTrace;
    }

    if ( v30 )
    {
      runtime_semacquire1(&runtime_worldsema, 0, 0, 0, 18u);
      mToFlush[1] = (runtime_m_0 *)runtime_traceAdvance_forEachP_func7;
      v59 = 34;
      v60 = &off_3236E4;
      runtime_systemstack();
      runtime_semrelease1(&runtime_worldsema, 0, 0);
    }
    else
    {
      runtime_semacquire1(&runtime_traceShutdownSema, 0, 0, 0, 18u);
      runtime_traceStopReadCPU();
      if ( runtime_trace.enabledWithAllocFree )
      {
        runtime_trace.enabledWithAllocFree = 0;
        runtime_debug.malloc = runtime_trace.debugMalloc;
      }
    }

    runtime_semacquire1(&runtime_trace.doneSema[gen & 1], 0, 0, 0, 18u);
    runtime_systemstack();
    if ( stopTrace )
    {
      ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
      v31 = runtime_allp.array;
      cap = runtime_allp.cap;
      v33 = *(_DWORD *)(v2 + 24);
      for ( j = 0; j < cap; ++j )
      {
        v35 = v31[j];
        v35->trace.inSweep = 0;
        v35->trace.maySweep = 0;
        v35->trace.swept = 0;
        v35->trace.reclaimed = 0;
      }

      v36 = *(_DWORD *)(v33 + 152);
      *(_DWORD *)(v33 + 152) = v36 - 1;
      if ( v36 == 1 )
      {
        if ( *(_BYTE *)(v2 + 105) )
        {
          *(_DWORD *)(v2 + 8) = -1314;
        }
      }
    }

    runtime_semrelease1(&runtime_traceAdvanceSema, 1, 0);
    if ( stopTrace )
    {
      runtime__ptr_traceAdvancerState_stop(&runtime_traceAdvancer);
      runtime_semrelease1(&runtime_traceShutdownSema, 0, 0);
    }
  }
  else
  {
    runtime_semrelease1(&runtime_traceAdvanceSema, 0, 0);
  }
}
