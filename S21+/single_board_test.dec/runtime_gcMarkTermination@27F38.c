// runtime.gcMarkTermination
// local variable allocation has failed, the output may be wrong!
void __gostk runtime_gcMarkTermination(runtime_worldStop stw)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  bool v4; // r0
  int v5; // r0
  int v6; // r1
  uintptr v7; // r0
  int v8; // r4
  runtime_traceLocker v9; // r0
  uintptr v10; // r1
  int v11; // r2
  int v12; // r2
  __int64 v13; // r0
  uint64 *v14; // r2
  int pauseNS_high; // r4
  int numgc_low; // r0
  _DWORD *v17; // r8
  int v18; // r0
  uint8 *v19; // r1
  unsigned int v20; // r0
  unsigned int v21; // r2
  uint64 v22; // kr50_8
  unsigned int j; // r1
  bool v24; // cf
  __int64 v25; // r4
  unsigned int v26; // r5
  unsigned int v27; // r2
  unsigned int v28; // kr28_4
  __int64 v29; // r4
  int v30; // r9
  bool v31; // cf
  string v32; // kr68_8
  unsigned __int64 v33; // r2
  int v34; // r1
  string v35; // kr78_8
  unsigned int v36; // r6
  int v37; // r5
  int v38; // r3
  int v39; // r2
  int k; // r0
  string v41; // kr80_8
  unsigned int v42; // r3
  int v43; // r2
  int v44; // r0
  char v45; // r1
  int v46; // r3
  int m; // r0
  int v48; // r1
  int v49; // [sp+0h] [bp-1D8h]
  _BYTE gp[12]; // [sp+4h] [bp-1D4h]
  retval_8BA14 gpb; // [sp+4h] [bp-1D4h]
  _BYTE gpa[12]; // [sp+4h] [bp-1D4h]
  _slice_uint8 gpc; // [sp+4h] [bp-1D4h]
  _slice_uint8 gpd; // [sp+4h] [bp-1D4h]
  string gpe; // [sp+4h] [bp-1D4h]
  string gpf; // [sp+4h] [bp-1D4h]
  string gpg; // [sp+4h] [bp-1D4h]
  string gph; // [sp+4h] [bp-1D4h]
  uint64 gpi; // [sp+4h] [bp-1D4h]
  string gpj; // [sp+4h] [bp-1D4h]
  string gpk; // [sp+4h] [bp-1D4h]
  string gpl; // [sp+4h] [bp-1D4h]
  string gpm; // [sp+4h] [bp-1D4h]
  string gpn; // [sp+4h] [bp-1D4h]
  uint64 gp_4; // [sp+8h] [bp-1D0h]
  runtime_sweepLocker gp_4a; // [sp+8h] [bp-1D0h]
  uint64 gp_4b; // [sp+8h] [bp-1D0h]
  _slice_uint8 ptr; // [sp+18h] [bp-1C0h]
  _slice_uint8 ptra; // [sp+18h] [bp-1C0h]
  char v70; // [sp+26h] [bp-1B2h] BYREF
  uint8 v71[23]; // [sp+27h] [bp-1B1h] BYREF
  char v72; // [sp+3Eh] [bp-19Ah] BYREF
  bool valid; // [sp+3Fh] [bp-199h]
  runtime_tmpBuf v74; // [sp+40h] [bp-198h] BYREF
  runtime_tmpBuf v75; // [sp+60h] [bp-178h] BYREF
  runtime_tmpBuf buf; // [sp+80h] [bp-158h] BYREF
  uintptr gen; // [sp+A0h] [bp-138h]
  int v78; // [sp+A4h] [bp-134h]
  int v79; // [sp+A8h] [bp-130h]
  int v80; // [sp+ACh] [bp-12Ch]
  unsigned int now_low4; // [sp+B0h] [bp-128h]
  unsigned int startTime_low4; // [sp+B4h] [bp-124h]
  unsigned int v83; // [sp+B8h] [bp-120h]
  int v84; // [sp+BCh] [bp-11Ch]
  int v85; // [sp+C0h] [bp-118h]
  int v86; // [sp+C4h] [bp-114h]
  unsigned int v87; // [sp+C8h] [bp-110h]
  int v88; // [sp+CCh] [bp-10Ch]
  int util; // [sp+D0h] [bp-108h]
  __int64 unixNow_low4; // [sp+D4h] [bp-104h] OVERLAPPED
  unsigned int ns_low4; // [sp+DCh] [bp-FCh]
  int ns_high4; // [sp+E0h] [bp-F8h]
  unsigned int ns_low4_0; // [sp+E4h] [bp-F4h]
  int ns_high4_0; // [sp+E8h] [bp-F0h]
  int v95; // [sp+ECh] [bp-ECh]
  int i; // [sp+F0h] [bp-E8h]
  int v97; // [sp+F4h] [bp-E4h]
  void (__gostk *v98)(); // [sp+F8h] [bp-E0h]
  unsigned int v99; // [sp+FCh] [bp-DCh]
  int v100; // [sp+100h] [bp-D8h]
  int v101; // [sp+104h] [bp-D4h]
  int32 v102; // [sp+108h] [bp-D0h]
  uint64 v103; // [sp+10Ch] [bp-CCh]
  uint64 v104; // [sp+114h] [bp-C4h]
  uint64 v105; // [sp+11Ch] [bp-BCh]
  uint64 v; // [sp+124h] [bp-B4h]
  unsigned int v107; // [sp+12Ch] [bp-ACh]
  __int32 v108; // [sp+130h] [bp-A8h]
  int len; // [sp+134h] [bp-A4h]
  int64 v110; // [sp+138h] [bp-A0h]
  float64 gc_cpu_fraction; // [sp+140h] [bp-98h]
  int64 v112; // [sp+148h] [bp-90h] BYREF
  int v113; // [sp+150h] [bp-88h]
  int v114; // [sp+154h] [bp-84h]
  int v115; // [sp+158h] [bp-80h]
  int v116; // [sp+15Ch] [bp-7Ch]
  int v117; // [sp+160h] [bp-78h]
  int v118; // [sp+164h] [bp-74h]
  int64 v119; // [sp+168h] [bp-70h]
  _QWORD v120[3]; // [sp+170h] [bp-68h] BYREF
  _DWORD v121[3]; // [sp+188h] [bp-50h] BYREF
  _BYTE v122[28]; // [sp+194h] [bp-44h] BYREF
  runtime_traceLocker tl; // [sp+1B0h] [bp-28h]
  runtime_liveUserArenaChunk *array; // [sp+1B8h] [bp-20h]
  runtime_g_0 *curgp; // [sp+1BCh] [bp-1Ch]
  void (__gostk *v126)(); // [sp+1C0h] [bp-18h]
  char *v127; // [sp+1C4h] [bp-14h]
  string s; // [sp+1C8h] [bp-10h]
  char v129; // [sp+1D0h] [bp-8h]
  int (**v130)(runtime_p_0 *); // [sp+1D4h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  LODWORD(gp_4) = 2;
  internal_runtime_atomic_Store();
  v4 = runtime_gcphase == 1 || runtime_gcphase == 2;
  runtime_writeBarrier.enabled = v4;
  internal_runtime_atomic_Load64();
  runtime_work.heap1 = gp_4;
  runtime_nanotime1();
  v5 = *(_DWORD *)(v2 + 24);
  v6 = *(_DWORD *)(v5 + 152) + 1;
  startTime_low4 = (unsigned int)&runtime_gcController.heapLive;
  v88 = 2;
  *(_DWORD *)(v5 + 152) = v6;
  v7 = *(_DWORD *)(v2 + 24);
  *(_DWORD *)(v7 + 148) = 5;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v8 = *(_DWORD *)(v7 + 144);
    runtime_gcWriteBarrier1();
    *v1 = v8;
  }

  tl.gen = v7;
  *(_DWORD *)(v7 + 144) = "gcing";
  *(_BYTE *)(v7 + 178) = 2;
  curgp = *(runtime_g_0 **)(v7 + 108);
  runtime_casGToWaitingForGC(curgp, 2u, 6u);
  v98 = runtime_gcMarkTermination_func1;
  v99 = startTime_low4;
  v100 = v88;
  runtime_systemstack();
  v70 = 0;
  v126 = runtime_gcMarkTermination_func2;
  v127 = &v70;
  runtime_systemstack();
  *(_BYTE *)(tl.gen + 178) = 0;
  runtime_casgstatus(curgp, 4u, 2u);
  if ( runtime_trace.enabled )
  {
    *(runtime_traceLocker *)gp = runtime_traceAcquireEnabled();
    v9 = *(runtime_traceLocker *)gp;
  }
  else
  {
    v9 = 0;
  }

  if ( v9.gen )
  {
    gen = v9.gen;
    tl.mp = v9.mp;
    runtime_traceLocker_GCDone(v9);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl.mp));
  }

  v10 = tl.gen;
  *(_DWORD *)(tl.gen + 148) = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v11 = *(_DWORD *)(v10 + 144);
    runtime_gcWriteBarrier1();
    *v1 = v12;
  }

  *(_DWORD *)(v10 + 144) = 0;
  if ( runtime_gcphase )
  {
LABEL_x29204:
    gpn.str = (uint8 *)"gc done but gcphase != _GCoff";
    gpn.len = 29;
    runtime_throw(gpn);
  }

  internal_runtime_atomic_Load64();
  runtime_memstats.lastHeapInUse = *(_QWORD *)&gp[4];
  runtime_systemstack();
  runtime_nanotime1();
  now_low4 = (unsigned int)&off_323554;
  v87 = *(_DWORD *)&gp[4];
  gpb = time_now();
  LODWORD(v13) = gpb.nsec;
  HIDWORD(v13) = (unsigned __int64)(1000000000 * gpb.sec) >> 32;
  unixNow_low4 = v13 + __PAIR64__(gpb.nsec >> 31, 1000000000 * LODWORD(gpb.sec));
  runtime_work.pauseNS += __PAIR64__(v87, now_low4) - stw.startedStopping;
  LODWORD(runtime_work.tEnd) = now_low4;
  HIDWORD(runtime_work.tEnd) = v87;
  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Store64();
  v14 = &runtime_memstats.pause_ns[LOBYTE(runtime_memstats.numgc)];
  pauseNS_high = HIDWORD(runtime_work.pauseNS);
  *(_DWORD *)v14 = runtime_work.pauseNS;
  *((_DWORD *)v14 + 1) = pauseNS_high;
  numgc_low = LOBYTE(runtime_memstats.numgc);
  LODWORD(runtime_memstats.pause_end[LOBYTE(runtime_memstats.numgc)]) = unixNow_low4;
  HIDWORD(runtime_memstats.pause_end[numgc_low]) = HIDWORD(unixNow_low4);
  runtime_memstats.pause_total_ns += runtime_work.pauseNS;
  v17 = (_DWORD *)(((now_low4 - LODWORD(stw.finishedStopping)) * (unsigned __int64)(unsigned int)runtime_work.maxprocs) >> 32);
  runtime_work.cpuStats.GCPauseTime += (__PAIR64__(v87, now_low4) - stw.finishedStopping) * runtime_work.maxprocs;
  runtime_work.cpuStats.GCTotalTime += (__PAIR64__(v87, now_low4) - stw.finishedStopping) * runtime_work.maxprocs;
  runtime__ptr_cpuStats_accumulate(&runtime_work.cpuStats, __SPAIR64__(v87, now_low4), 1);
  gc_cpu_fraction = runtime_int64tofloat64(runtime_work.cpuStats.GCTotalTime - runtime_work.cpuStats.GCIdleTime);
  runtime_memstats.gc_cpu_fraction = gc_cpu_fraction / runtime_int64tofloat64(runtime_work.cpuStats.TotalTime);
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  if ( runtime_work.userForced )
  {
    ++runtime_memstats.numforcedgc;
  }

  runtime_lock2(&runtime_work.sweepWaiters.lock);
  ++runtime_memstats.numgc;
  runtime_injectglist(&runtime_work.sweepWaiters.list);
  runtime_unlock2(&runtime_work.sweepWaiters.lock);
  runtime__ptr_scavengeIndex_nextGen(&runtime_mheap_.pages.scav.index);
  runtime__ptr_gcCPULimiterState_finishGCTransition(&runtime_gcCPULimiter, __SPAIR64__(v87, now_low4));
  runtime__ptr_mProfCycleHolder_increment(&runtime_mProfCycle);
  gp_4a = runtime__ptr_activeSweep_begin(&runtime_sweep.active);
  HIDWORD(v110) = gp_4a.sweepGen;
  valid = gp_4a.valid;
  if ( v70 )
  {
    if ( !gp_4a.valid )
    {
      goto LABEL_x2850C;
    }

    gpl.str = (uint8 *)"non-concurrent sweep failed to drain all sweep queues";
    gpl.len = 53;
    runtime_throw(gpl);
    goto LABEL_x291F0;
  }

  if ( !gp_4a.valid )
  {
LABEL_x291F0:
    gpm.str = (uint8 *)"failed to set sweep barrier";
    gpm.len = 27;
    runtime_throw(gpm);
    goto LABEL_x29204;
  }

LABEL_x2850C:
  v18 = ((int (__fastcall *)(_DWORD, _DWORD *))loc_8ECA8)(0, v121);
  v121[0] = runtime_gcMarkTermination_func3;
  v121[1] = now_low4;
  v121[2] = v87;
  ((void (__fastcall *)(int, runtime_worldStop *, _BYTE *))loc_8F09C)(v18, &stw, v122);
  runtime_systemstack();
  runtime_mProf_Flush();
  runtime_prepareFreeWorkbufs();
  runtime_systemstack();
  s.len = (__int32)runtime_gcMarkTermination_forEachP_func6;
  v129 = 32;
  v130 = &off_32355C;
  runtime_systemstack();
  if ( valid )
  {
    gp_4a.sweepGen = HIDWORD(v110);
    gp_4a.valid = valid;
    runtime__ptr_activeSweep_end(&runtime_sweep.active, gp_4a);
  }

  if ( runtime_debug.gctrace > 0 )
  {
    gc_cpu_fraction = runtime_memstats.gc_cpu_fraction;
    v19 = v71;
    do
    {
      *v19++ = 0;
    }
    while ( (int)v19 <= (int)&v72 );

    runtime_printlock();
    gc_cpu_fraction = gc_cpu_fraction * 100.0;
    v22 = runtime_uint64div(runtime_work.tSweepTerm - runtime_runtimeInitTime, 1000000u);
    v21 = HIDWORD(v22);
    v20 = v22;
    for ( j = 23; ; j = v30 )
    {
      v24 = 1;
      if ( (v20 < 10 || v21 != 0) && v21 == 0 )
      {
        v24 = j >= 20;
        if ( (int)j < 20 )
        {
          break;
        }
      }

      LODWORD(v25) = v20 / 10;
      v26 = v21 / 10;
      v27 = v21 % 10;
      v28 = v20 % 10 + 6 * v27;
      HIDWORD(v25) = v24 + v26;
      v29 = v25 + 429496729LL * v27;
      if ( j >= 24 )
      {
        runtime_panicIndex();
      }

      v71[j] = v20 - 10 * (v29 + v28 / 10) + 48;
      v30 = j - 1;
      if ( j == 21 )
      {
        v71[v30] = 46;
        v31 = __CFADD__((_DWORD)v29, v28 / 10);
        v30 = 19;
      }
      else
      {
        v31 = __CFADD__((_DWORD)v29, v28 / 10);
      }

      v21 = v31 + HIDWORD(v29);
      v20 = v29 + v28 / 10;
    }

    if ( j >= 24 )
    {
      runtime_panicIndex();
    }

    v71[j] = v20 + 48;
    util = (int)gc_cpu_fraction;
    LODWORD(v110) = (int)gc_cpu_fraction >> 31;
    HIDWORD(v110) = runtime_memstats.numgc;
    v32 = runtime_slicebytetostring((runtime_tmpBuf *)buf, &v71[j & ((int)(j - 24) >> 31)], 24 - j);
    len = v32.len;
    s.str = v32.str;
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)";\x8A0" | 0x300000000LL));
    runtime_printuint(HIDWORD(v110));
    runtime_printstring((string)(*(unsigned int *)"A\x89" | 0x200000000LL));
    runtime_printstring((string)__PAIR64__(len, (unsigned int)s.str));
    runtime_printstring((string)(*(unsigned int *)"C\x89" | 0x200000000LL));
    runtime_printint(__SPAIR64__(v110, util));
    runtime_printstring((string)(*(unsigned int *)">\x8A0" | 0x300000000LL));
    runtime_printunlock();
    ((void (__fastcall *)(_DWORD, _QWORD *, _DWORD, _DWORD))loc_8ECB8)(
      0,
      v120,
      HIDWORD(runtime_work.tSweepTerm),
      runtime_work.tSweepTerm);
    v120[0] = runtime_work.tMark;
    v120[1] = runtime_work.tMarkTerm;
    v120[2] = runtime_work.tEnd;
    v34 = 0;
    while ( v34 < 3 )
    {
      v36 = v120[v34];
      ns_low4 = v36;
      v37 = HIDWORD(v120[v34]);
      ns_high4 = v37;
      if ( v34 )
      {
        i = v34;
        v110 = v33;
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_29050 | 0x100000000LL));
        runtime_printunlock();
        v34 = i;
        v33 = v110;
        v37 = ns_high4;
        v36 = ns_low4;
      }

      gpc.array = v71;
      *(_QWORD *)&gpc.len = 103079215128LL;
      len = v34 + 1;
      ptr = runtime_fmtNSAsMS(gpc, __PAIR64__(v37, v36) - __PAIR64__(v33, HIDWORD(v33)));
      v35 = runtime_slicebytetostring((runtime_tmpBuf *)v75, ptr.array, ptr.len);
      v108 = v35.len;
      s.str = v35.str;
      runtime_printlock();
      runtime_printstring((string)__PAIR64__(v108, (unsigned int)s.str));
      runtime_printunlock();
      v34 = len;
      v33 = __PAIR64__(ns_low4, ns_high4);
    }

    runtime_printlock();
    *(_DWORD *)gpa = " ms clock, ";
    *(_DWORD *)&gpa[4] = 11;
    runtime_printstring(*(string *)gpa);
    runtime_printunlock();
    internal_runtime_atomic_Loadint64();
    v80 = *(_DWORD *)&gpa[4];
    v86 = *(_DWORD *)&gpa[8];
    internal_runtime_atomic_Loadint64();
    v79 = *(_DWORD *)&gpa[4];
    v85 = *(_DWORD *)&gpa[8];
    internal_runtime_atomic_Loadint64();
    v78 = *(_DWORD *)&gpa[4];
    v84 = *(_DWORD *)&gpa[8];
    internal_runtime_atomic_Loadint64();
    ((void (__fastcall *)(_DWORD, int64 *, _DWORD, _DWORD, int))loc_8ECA8)(
      0,
      &v112,
      *(_DWORD *)&gpa[8],
      *(_DWORD *)&gpa[4],
      v49);
    v112 = runtime_work.stwprocs * (runtime_work.tMark - runtime_work.tSweepTerm);
    v113 = v80;
    v114 = v86;
    v115 = v78 + v79;
    v116 = v85 + __CFADD__(v78, v79) + v84;
    v117 = v38;
    v118 = v39;
    v119 = runtime_work.stwprocs * (runtime_work.tEnd - runtime_work.tMarkTerm);
    for ( k = 0; k < 5; k = v95 + 1 )
    {
      v95 = k;
      v42 = *((_DWORD *)&v112 + 2 * k);
      ns_low4_0 = v42;
      v43 = *((_DWORD *)&v112 + 2 * k + 1);
      ns_high4_0 = v43;
      if ( k == 2 || k == 3 )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_2906C | 0x100000000LL));
        runtime_printunlock();
        v43 = ns_high4_0;
        v42 = ns_low4_0;
      }

      else if ( k )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_29050 | 0x100000000LL));
        runtime_printunlock();
        v43 = ns_high4_0;
        v42 = ns_low4_0;
      }

      gpd.array = v71;
      *(_QWORD *)&gpd.len = 103079215128LL;
      ptra = runtime_fmtNSAsMS(gpd, __PAIR64__(v43, v42));
      v41 = runtime_slicebytetostring((runtime_tmpBuf *)v74, ptra.array, ptra.len);
      len = v41.len;
      s.str = v41.str;
      runtime_printlock();
      runtime_printstring((string)__PAIR64__(len, (unsigned int)s.str));
      runtime_printunlock();
    }

    internal_runtime_atomic_Load64();
    HIDWORD(v110) = *(__int64 *)&gpa[4] >> 20;
    v107 = *(_DWORD *)&gpa[8] >> 20;
    internal_runtime_atomic_Load64();
    v = runtime_work.heap0 >> 20;
    v105 = runtime_work.heap1 >> 20;
    v104 = runtime_work.heap2 >> 20;
    v17 = (_DWORD *)(HIDWORD(runtime_gcController.lastHeapGoal) >> 20);
    v103 = runtime_gcController.lastHeapGoal >> 20;
    LODWORD(v110) = runtime_work.maxprocs;
    v102 = runtime_work.maxprocs >> 31;
    v101 = *(_DWORD *)&gpa[4] >> 20;
    v83 = *(_DWORD *)&gpa[8];
    runtime_printlock();
    gpe.str = (uint8 *)" ms cpu, ";
    gpe.len = 9;
    runtime_printstring(gpe);
    runtime_printuint(v);
    runtime_printstring((string)(*(unsigned int *)"7\x89" | 0x200000000LL));
    runtime_printuint(v105);
    runtime_printstring((string)(*(unsigned int *)"7\x89" | 0x200000000LL));
    runtime_printuint(v104);
    gpf.str = (uint8 *)" MB, ";
    gpf.len = 5;
    runtime_printstring(gpf);
    runtime_printuint(v103);
    gpg.str = (uint8 *)" MB goal, ";
    gpg.len = 10;
    runtime_printstring(gpg);
    runtime_printuint(__PAIR64__(v107, HIDWORD(v110)));
    gph.str = (uint8 *)" MB stacks, ";
    gph.len = 12;
    runtime_printstring(gph);
    LODWORD(gpi) = v101 | (v83 << 12);
    HIDWORD(gpi) = v83 >> 20;
    runtime_printuint(gpi);
    gpj.str = (uint8 *)" MB globals, ";
    gpj.len = 13;
    runtime_printstring(gpj);
    runtime_printint(__SPAIR64__(v102, v110));
    runtime_printstring((string)(*(unsigned int *)"E\x89" | 0x200000000LL));
    runtime_printunlock();
    if ( runtime_work.userForced )
    {
      runtime_printlock();
      gpk.str = (uint8 *)" (forced)";
      gpk.len = 9;
      runtime_printstring(gpk);
      runtime_printunlock();
    }

    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    v44 = *(_DWORD *)(v2 + 24);
    v45 = *(_BYTE *)(v44 + 167);
    *(_BYTE *)(v44 + 167) = v45 - 1;
    if ( v45 == 1 )
    {
      runtime_unlock2(&runtime_debuglock);
    }
  }

  runtime_lock2(&runtime_userArenaState.lock);
  v97 = runtime_userArenaState.fault.len;
  array = runtime_userArenaState.fault.array;
  runtime_userArenaState.fault.len = 0;
  runtime_userArenaState.fault.cap = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v17 = v46;
  }

  runtime_userArenaState.fault.array = nullptr;
  runtime_unlock2(&runtime_userArenaState.lock);
  for ( m = 0; m < v97; m = len + 1 )
  {
    len = m;
    runtime__ptr_mspan_setUserArenaChunkToFault(array[m].mspan);
  }

  gp_4b = runtime__ptr_gcControllerState_heapGoalInternal(&runtime_gcController).goal;
  if ( (unsigned int)gp_4b > 1073741824 && HIDWORD(gp_4b) == 0 || HIDWORD(gp_4b) != 0 )
  {
    runtime_systemstack();
  }

  runtime_semrelease1(&runtime_worldsema, 0, 0);
  runtime_semrelease1(&runtime_gcsema, 0, 0);
  v48 = *(_DWORD *)(tl.gen + 152);
  *(_DWORD *)(tl.gen + 152) = v48 - 1;
  if ( v48 == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }
}
