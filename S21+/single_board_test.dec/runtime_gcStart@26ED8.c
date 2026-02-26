// runtime.gcStart
void __gostk runtime_gcStart(runtime_gcTrigger trigger)
{
  runtime_g_0 *v1; // r10
  uintptr stackguard0; // r1
  runtime_g_0 **p_g0; // r0
  int v4; // r1
  runtime_g_0 *v5; // r1
  int v7; // r0
  unsigned int v8; // r1
  runtime_m_0 *v9; // r2
  runtime_p_0 **array; // r1
  int len; // r2
  int v12; // r3
  int v13; // r11
  bool v14; // r0
  int32 locks; // r1
  bool v16; // zf
  _BYTE v17[12]; // [sp+4h] [bp-8Ch]
  __int64 v18; // [sp+4h] [bp-8Ch]
  string v19; // [sp+4h] [bp-8Ch]
  string v20; // [sp+4h] [bp-8Ch]
  string v21; // [sp+4h] [bp-8Ch]
  string v22; // [sp+4h] [bp-8Ch]
  unsigned int v23; // [sp+24h] [bp-6Ch]
  uint32 fg; // [sp+28h] [bp-68h]
  _BYTE v25[12]; // [sp+2Ch] [bp-64h] BYREF
  __int64 v26; // [sp+38h] [bp-58h]
  __int64 v27; // [sp+40h] [bp-50h]
  int64 markStartTime; // [sp+48h] [bp-48h] BYREF
  int mode; // [sp+50h] [bp-40h]
  int v; // [sp+54h] [bp-3Ch]
  uint32 v_4; // [sp+58h] [bp-38h]
  int v32; // [sp+5Ch] [bp-34h]
  int v33; // [sp+60h] [bp-30h]
  runtime_traceLocker tl; // [sp+64h] [bp-2Ch]
  runtime_m_0 *mp; // [sp+6Ch] [bp-24h]
  runtime_g_0 *v36; // [sp+70h] [bp-20h]
  runtime_g_0 *gp; // [sp+74h] [bp-1Ch]
  runtime_p_0 **v38; // [sp+78h] [bp-18h]
  void (__gostk *v39)(); // [sp+7Ch] [bp-14h]
  int64 *p_markStartTime; // [sp+80h] [bp-10h]
  _BYTE *v41; // [sp+84h] [bp-Ch]
  void (__gostk *v42)(); // [sp+88h] [bp-8h]
  _BYTE *v43; // [sp+8Ch] [bp-4h]

  stackguard0 = v1->stackguard0;
  v36 = v1;
  ++v1->m->locks;
  gp = v1;
  p_g0 = &v36->m->g0;
  if ( v1 == *p_g0 || (v4 = (int)p_g0[38], v4 > 1) || p_g0[37] )
  {
    v5 = p_g0[38];
    p_g0[38] = (runtime_g_0 *)((char *)v5 - 1);
    if ( v5 == (runtime_g_0 *)1 && gp->preempt )
    {
      gp->stackguard0 = -1314;
    }
  }
  else
  {
    p_g0[38] = (runtime_g_0 *)(v4 - 1);
    if ( v4 == 1 && v1->preempt )
    {
      v1->stackguard0 = -1314;
    }

    while ( runtime_gcTrigger_test(trigger) && runtime_sweepone() != -1 )
    {
      ;
    }

    runtime_semacquire1(&runtime_work.startSema, 0, 0, 0, 18u);
    if ( runtime_gcTrigger_test(trigger) )
    {
      if ( runtime_debug.gcstoptheworld == 1 )
      {
        v7 = 1;
      }

      else if ( runtime_debug.gcstoptheworld == 2 )
      {
        v7 = 2;
      }
      else
      {
        v7 = 0;
      }

      mode = v7;
      runtime_semacquire1(&runtime_gcsema, 0, 0, 0, 18u);
      runtime_semacquire1(&runtime_worldsema, 0, 0, 0, 18u);
      runtime_work.userForced = trigger.kind == 2;
      if ( runtime_trace.enabled )
      {
        *(runtime_traceLocker *)v17 = runtime_traceAcquireEnabled();
        v8 = *(_DWORD *)&v17[4];
        v9 = *(runtime_m_0 **)v17;
      }
      else
      {
        v8 = 0;
        v9 = nullptr;
      }

      if ( v8 )
      {
        v23 = v8;
        tl.mp = v9;
        runtime_traceLocker_GCStart((runtime_traceLocker)__PAIR64__(v8, (unsigned int)v9));
        runtime_traceRelease((runtime_traceLocker)__PAIR64__(v23, (unsigned int)tl.mp));
      }

      array = runtime_allp.array;
      v38 = runtime_allp.array;
      len = runtime_allp.len;
      v33 = runtime_allp.len;
      v12 = 0;
      while ( v12 < len )
      {
        v32 = v12;
        tl.gen = (uintptr)array[v12];
        v13 = **(char **)(tl.gen + 48);
        internal_runtime_atomic_Load();
        if ( *(_DWORD *)&v17[4] != runtime_mheap_.sweepgen )
        {
          fg = *(_DWORD *)&v17[4];
          v_4 = runtime_mheap_.sweepgen;
          v = *(_DWORD *)tl.gen;
          runtime_printlock();
          v19.str = (uint8 *)"runtime: p ";
          v19.len = 11;
          runtime_printstring(v19);
          runtime_printint(v);
          v20.str = (uint8 *)" flushGen ";
          v20.len = 10;
          runtime_printstring(v20);
          runtime_printuint(fg);
          v21.str = (uint8 *)" != sweepgen ";
          v21.len = 13;
          runtime_printstring(v21);
          runtime_printuint(v_4);
          runtime_printnl();
          runtime_printunlock();
          v22.str = (uint8 *)"p mcache not flushed";
          v22.len = 20;
          runtime_throw(v22);
        }

        v12 = v32 + 1;
        array = v38;
        len = v33;
      }

      runtime_gcBgMarkStartWorkers();
      runtime_systemstack();
      runtime_work.stwprocs = runtime_gomaxprocs;
      runtime_work.maxprocs = runtime_gomaxprocs;
      if ( runtime_ncpu < runtime_gomaxprocs )
      {
        runtime_work.stwprocs = runtime_ncpu;
      }

      *(_DWORD *)v17 = &runtime_gcController.heapLive;
      internal_runtime_atomic_Load64();
      runtime_work.heap0 = *(_QWORD *)&v17[4];
      runtime_work.pauseNS = 0;
      runtime_work.mode = mode;
      runtime_nanotime1();
      markStartTime = *(_QWORD *)v17;
      runtime_work.tSweepTerm = *(_QWORD *)v17;
      ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECB4)(0, v25);
      v42 = runtime_gcStart_func1;
      v43 = v25;
      runtime_systemstack();
      runtime_work.cpuStats.GCPauseTime += v27;
      runtime_work.cpuStats.GCTotalTime += v27;
      runtime_systemstack();
      runtime_clearpools();
      internal_runtime_atomic__ptr_Uint32_Add(&runtime_work.cycles, 1);
      runtime__ptr_gcControllerState_startCycle(&runtime_gcController, markStartTime, runtime_gomaxprocs, trigger);
      runtime__ptr_gcCPULimiterState_startGCTransition(&runtime_gcCPULimiter, 1, markStartTime);
      if ( mode )
      {
        runtime_schedEnableUser(0);
      }

      internal_runtime_atomic_Store();
      v14 = runtime_gcphase == 1 || runtime_gcphase == 2;
      runtime_writeBarrier.enabled = v14;
      runtime_work.nproc = -1;
      runtime_work.nwait = -1;
      runtime_gcMarkRootPrepare();
      runtime_gcMarkTinyAllocs();
      LODWORD(v18) = &runtime_gcBlackenEnabled;
      HIDWORD(v18) = 1;
      internal_runtime_atomic_Store();
      ++v1->m->locks;
      mp = v1->m;
      runtime_nanotime1();
      runtime_work.cpuStats.GCPauseTime += runtime_work.maxprocs * (v18 - v26);
      runtime_work.cpuStats.GCTotalTime += runtime_work.maxprocs * (v18 - v26);
      v39 = runtime_gcStart_func3;
      p_markStartTime = &markStartTime;
      v41 = v25;
      runtime_systemstack();
      runtime_semrelease1(&runtime_worldsema, 0, 0);
      locks = mp->locks;
      mp->locks = locks - 1;
      if ( locks == 1 )
      {
        if ( v1->preempt )
        {
          v1->stackguard0 = -1314;
        }

        v16 = mode == 0;
      }
      else
      {
        v16 = mode == 0;
      }

      if ( !v16 )
      {
        runtime_mcall();
      }

      runtime_semrelease1(&runtime_work.startSema, 0, 0);
    }
    else
    {
      runtime_semrelease1(&runtime_work.startSema, 0, 0);
    }
  }
}
