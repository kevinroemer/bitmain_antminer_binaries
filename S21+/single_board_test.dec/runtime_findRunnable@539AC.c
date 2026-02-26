// runtime.findRunnable
retval_539AC __gostk runtime_findRunnable()
{
  int v0; // r10
  int v1; // r1
  runtime_m_0 *v2; // r0
  runtime_p_0 *v3; // r0
  char id; // t1
  int64 rnow; // kr00_8
  _BOOL4 v6; // r0
  runtime_g_0 *v7; // r0
  runtime_g_0 *v8; // r0
  _BOOL4 v9; // r0
  runtime_m_0 *v10; // r0
  _BOOL4 v11; // r1
  int64 v12; // r0
  int v13; // r3
  runtime_m_0 *v14; // r1
  _BOOL4 v15; // r2
  int v16; // r2
  unsigned int v17; // r3
  int64 v18; // r0
  unsigned int v19; // r0
  int v20; // r2
  _BOOL4 v21; // r1
  _BOOL4 v22; // r1
  unsigned int v23; // r1
  unsigned int v24; // r3
  unsigned int v25; // r2
  internal_runtime_atomic_Int64_1 *p_pollUntil; // r5
  int64 v27; // kr20_8
  runtime_traceLocker v28; // r0
  runtime_traceLocker v29; // r0
  runtime_p_0 *v30; // r0
  uintptr v31; // r1
  runtime_m_0 *v32; // r2
  runtime_traceLocker v33; // r0
  uintptr gen; // r1
  runtime_m_0 *v35; // r2
  _BYTE ts[40]; // [sp+4h] [bp-C8h]
  runtime_g_0 *tsa; // [sp+4h] [bp-C8h]
  runtime_timers_1 *tsc; // [sp+4h] [bp-C8h]
  _slice__ptr_runtime_p tsd; // [sp+4h] [bp-C8h]
  retval_555F0 tsb; // [sp+4h] [bp-C8h]
  _slice__ptr_runtime_p tse; // [sp+4h] [bp-C8h]
  runtime_traceLocker tsf; // [sp+4h] [bp-C8h]
  runtime_traceLocker tsg; // [sp+4h] [bp-C8h]
  string tsh; // [sp+4h] [bp-C8h]
  string tsi; // [sp+4h] [bp-C8h]
  string tsj; // [sp+4h] [bp-C8h]
  string tsk; // [sp+4h] [bp-C8h]
  string tsl; // [sp+4h] [bp-C8h]
  char v49; // [sp+8h] [bp-C4h]
  unsigned int v50; // [sp+8h] [bp-C4h]
  runtime_p_0 *v51; // [sp+Ch] [bp-C0h]
  runtime_g_0 *v52; // [sp+Ch] [bp-C0h]
  retval_6F190 v53; // [sp+10h] [bp-BCh]
  runtime_pMask v54; // [sp+10h] [bp-BCh]
  runtime_pMask v55; // [sp+10h] [bp-BCh]
  bool wasSpinning; // [sp+2Fh] [bp-9Dh]
  uintptr v57; // [sp+30h] [bp-9Ch]
  uintptr v58; // [sp+34h] [bp-98h]
  uintptr v59; // [sp+38h] [bp-94h]
  uintptr v60; // [sp+3Ch] [bp-90h]
  uintptr v61; // [sp+44h] [bp-88h]
  __int64 v62; // [sp+48h] [bp-84h]
  int64 pollUntil_low4; // [sp+50h] [bp-7Ch]
  int64 pollUntil_low4a; // [sp+50h] [bp-7Ch]
  unsigned int pollUntil_low4b; // [sp+50h] [bp-7Ch]
  int v66; // [sp+54h] [bp-78h]
  __int64 now_low4; // [sp+58h] [bp-74h]
  int64 now_low4a; // [sp+58h] [bp-74h]
  runtime_gList glist; // [sp+60h] [bp-6Ch] BYREF
  runtime_gList v70; // [sp+64h] [bp-68h] BYREF
  __int64 v71; // [sp+68h] [bp-64h]
  int32 v72; // [sp+70h] [bp-5Ch]
  int32 delta; // [sp+74h] [bp-58h]
  __int64 v74; // [sp+78h] [bp-54h]
  runtime_traceLocker tl; // [sp+80h] [bp-4Ch]
  runtime_traceLocker v76; // [sp+88h] [bp-44h]
  runtime_traceLocker v77; // [sp+90h] [bp-3Ch]
  runtime_p_0 *r0; // [sp+98h] [bp-34h]
  runtime_p_0 *v79; // [sp+9Ch] [bp-30h]
  runtime_p_0 *v80; // [sp+A0h] [bp-2Ch]
  runtime_m_0 *mp; // [sp+A4h] [bp-28h]
  uint32 *idlepMaskSnapshot_array; // [sp+A8h] [bp-24h]
  runtime_g_0 *r1; // [sp+ACh] [bp-20h]
  runtime_g_0 *v84; // [sp+B0h] [bp-1Ch]
  runtime_g_0 *v85; // [sp+B4h] [bp-18h]
  runtime_g_0 *v86; // [sp+B8h] [bp-14h]
  runtime_g_0 *v87; // [sp+BCh] [bp-10h]
  runtime_g_0 *v88; // [sp+C0h] [bp-Ch]
  runtime_p_0 **allpSnapshot_array; // [sp+C4h] [bp-8h]
  runtime_p_0 *pp; // [sp+C8h] [bp-4h]
  retval_539AC gp; // [sp+D0h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(runtime_m_0 **)(v0 + 24);
  for ( mp = v2; ; v2 = mp )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              pp = (runtime_p_0 *)v2->p;
              internal_runtime_atomic_Load8();
              if ( !ts[4] )
              {
                break;
              }

              runtime_gcstopm();
              v2 = mp;
            }

            v3 = pp;
            id = pp->id;
            if ( pp->runSafePointFn )
            {
              runtime_runSafePointFn();
              v3 = pp;
            }

            v53 = runtime__ptr_timers_check(&v3->timers, 0);
            pollUntil_low4 = v53.pollUntil;
            rnow = v53.rnow;
            if ( runtime_trace.enabled )
            {
              v6 = 1;
            }
            else
            {
              internal_runtime_atomic_Load8();
              v6 = v49 != 0;
              rnow = v53.rnow;
            }

            if ( v6 )
            {
              tsa = runtime_traceReader();
              v7 = tsa;
              if ( tsa )
              {
                v88 = tsa;
                if ( runtime_trace.enabled )
                {
                  tsg = runtime_traceAcquireEnabled();
                  gen = tsg.gen;
                  v35 = tsg.mp;
                  v7 = v88;
                }
                else
                {
                  gen = 0;
                  v35 = nullptr;
                }

                v77.mp = v35;
                v60 = gen;
                runtime_casgstatus(v7, 4u, 1u);
                if ( v60 )
                {
                  runtime_traceLocker_GoUnpark((runtime_traceLocker)__PAIR64__(v60, (unsigned int)v77.mp), v88, 0);
                  runtime_traceRelease((runtime_traceLocker)__PAIR64__(v60, (unsigned int)v77.mp));
                }

                gp.gp = v88;
                gp.inheritTime = 0;
                gp.tryWakeP = 1;
                return gp;
              }

              rnow = v53.rnow;
            }

            if ( runtime_gcBlackenEnabled )
            {
              *(retval_31B80 *)((char *)&v53.rnow + 4) = runtime__ptr_gcControllerState_findRunnableGCWorker(
                                                           &runtime_gcController,
                                                           pp,
                                                           rnow);
              if ( HIDWORD(v53.rnow) )
              {
                gp.gp = (runtime_g_0 *)HIDWORD(v53.rnow);
                gp.inheritTime = 0;
                gp.tryWakeP = 1;
                return gp;
              }

              rnow = v53.pollUntil;
            }

            if ( -1056139499 * pp->schedtick <= 70409299 && runtime_sched.runqsize > 0 )
            {
              runtime_lock2(&runtime_sched.lock);
              v87 = runtime_globrunqget(pp, 1);
              runtime_unlock2(&runtime_sched.lock);
              if ( v87 )
              {
                gp.gp = v87;
                gp.inheritTime = 0;
                gp.tryWakeP = 0;
                return gp;
              }
            }

            internal_runtime_atomic_Load();
            if ( (v49 & 0xC) == 12 )
            {
              internal_runtime_atomic_Cas();
              if ( LOBYTE(v53.rnow) )
              {
                v8 = runtime_fing;
              }
              else
              {
                v8 = nullptr;
              }

              if ( v8 )
              {
                runtime_ready(v8, 0, 1);
              }
            }

            if ( *runtime_cgo_yield )
            {
              tsc = (runtime_timers_1 *)*runtime_cgo_yield;
              runtime_asmcgocall();
            }

            *(retval_5D86C *)&ts[4] = runtime_runqget(pp);
            if ( *(_DWORD *)&ts[4] )
            {
              gp.gp = *(runtime_g_0 **)&ts[4];
              gp.inheritTime = ts[8];
              gp.tryWakeP = 0;
              return gp;
            }

            if ( runtime_sched.runqsize )
            {
              runtime_lock2(&runtime_sched.lock);
              *(_DWORD *)&ts[8] = runtime_globrunqget(pp, 0);
              v86 = *(runtime_g_0 **)&ts[8];
              runtime_unlock2(&runtime_sched.lock);
              if ( v86 )
              {
                gp.gp = v86;
                gp.inheritTime = 0;
                gp.tryWakeP = 0;
                return gp;
              }
            }

            internal_runtime_atomic_Load();
            if ( *(_DWORD *)&ts[4] )
            {
              internal_runtime_atomic_Load();
              internal_runtime_atomic_Loadint64();
              v9 = *(_DWORD *)&ts[8] != 0 || *(_DWORD *)&ts[4] != 0;
            }
            else
            {
              v9 = 0;
            }

            if ( v9 )
            {
              *(retval_46638 *)&ts[8] = runtime_netpoll(0);
              v70.head = *(_DWORD *)&ts[8];
              if ( *(_DWORD *)&ts[8] )
              {
                delta = *(_DWORD *)&ts[12];
                pp = *(runtime_p_0 **)&ts[8];
                v70.head = *(_DWORD *)(*(_DWORD *)&ts[8] + 92);
                runtime_injectglist(&v70);
                if ( delta )
                {
                  internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, delta);
                }

                if ( runtime_trace.enabled )
                {
                  v33 = runtime_traceAcquireEnabled();
                }
                else
                {
                  v33 = 0;
                }

                v61 = v33.gen;
                v76.gen = (uintptr)v33.mp;
                runtime_casgstatus((runtime_g_0 *)pp, 4u, 1u);
                if ( v61 )
                {
                  runtime_traceLocker_GoUnpark((runtime_traceLocker)__PAIR64__(v61, v76.gen), (runtime_g_0 *)pp, 0);
                  runtime_traceRelease((runtime_traceLocker)__PAIR64__(v61, v76.gen));
                }

                gp.gp = (runtime_g_0 *)pp;
                gp.inheritTime = 0;
                gp.tryWakeP = 0;
                return gp;
              }
            }

            v10 = mp;
            if ( mp->spinning )
            {
              v11 = 1;
            }
            else
            {
              internal_runtime_atomic_Loadint32();
              internal_runtime_atomic_Loadint32();
              v11 = runtime_gomaxprocs - *(_DWORD *)&ts[4] > 2 * *(_DWORD *)&ts[4];
              v10 = mp;
            }

            if ( !v11 )
            {
              v12 = pollUntil_low4;
              goto LABEL_x3EAC;
            }

            if ( !v10->spinning )
            {
              runtime__ptr_m_becomeSpinning(v10);
            }

            *(retval_54E24 *)&ts[8] = runtime_stealWork(rnow);
            if ( *(_DWORD *)&ts[8] )
            {
              gp.gp = *(runtime_g_0 **)&ts[8];
              gp.inheritTime = ts[12];
              gp.tryWakeP = 0;
              return gp;
            }

            if ( !ts[32] )
            {
              break;
            }

            v2 = mp;
          }

          v12 = *(_QWORD *)&ts[24];
          if ( *(_DWORD *)&ts[24] != 0 || *(_DWORD *)&ts[28] != 0 )
          {
            if ( ((_DWORD)pollUntil_low4 != 0 || HIDWORD(pollUntil_low4) != 0)
              && *(_DWORD *)&ts[28] >= SHIDWORD(pollUntil_low4)
              && (*(_DWORD *)&ts[28] != HIDWORD(pollUntil_low4) || *(_DWORD *)&ts[24] >= (unsigned int)pollUntil_low4) )
            {
              v12 = pollUntil_low4;
            }
          }
          else
          {
            v12 = pollUntil_low4;
          }

          rnow = *(_QWORD *)&ts[16];

LABEL_x3EAC:
          pollUntil_low4a = v12;
          if ( runtime_gcBlackenEnabled )
          {
            ts[4] = runtime_gcMarkWorkAvailable(pp);
            if ( ts[4] )
            {
              ts[4] = runtime__ptr_gcControllerState_addIdleMarkWorker(&runtime_gcController);
              v13 = ts[4];
            }
            else
            {
              v13 = 0;
            }
          }
          else
          {
            v13 = 0;
          }

          if ( v13 )
          {
            *(_DWORD *)&ts[4] = runtime__ptr_lfstack_pop(&runtime_gcBgMarkWorkerPool);
            if ( *(_DWORD *)&ts[4] )
            {
              pp->gcMarkWorkerMode = 3;
              v30 = *(runtime_p_0 **)(*(_DWORD *)&ts[4] + 12);
              pp = v30;
              if ( runtime_trace.enabled )
              {
                tsf = runtime_traceAcquireEnabled();
                v31 = tsf.gen;
                v32 = tsf.mp;
                v30 = pp;
              }
              else
              {
                v31 = 0;
                v32 = nullptr;
              }

              v59 = v31;
              v76.mp = v32;
              runtime_casgstatus((runtime_g_0 *)v30, 4u, 1u);
              if ( v59 )
              {
                runtime_traceLocker_GoUnpark(
                  (runtime_traceLocker)__PAIR64__(v59, (unsigned int)v76.mp),
                  (runtime_g_0 *)pp,
                  0);
                runtime_traceRelease((runtime_traceLocker)__PAIR64__(v59, (unsigned int)v76.mp));
              }

              gp.gp = (runtime_g_0 *)pp;
              gp.inheritTime = 0;
              gp.tryWakeP = 0;
              return gp;
            }

            runtime__ptr_gcControllerState_removeIdleMarkWorker(&runtime_gcController);
          }

          allpSnapshot_array = runtime_allp.array;
          v74 = *(_QWORD *)&runtime_allp.len;
          idlepMaskSnapshot_array = runtime_idlepMask.array;
          v71 = *(_QWORD *)&runtime_idlepMask.len;
          v77.gen = (uintptr)runtime_timerpMask.array;
          v62 = *(_QWORD *)&runtime_timerpMask.len;
          runtime_lock2(&runtime_sched.lock);
          internal_runtime_atomic_Load8();
          if ( !ts[4] && !pp->runSafePointFn )
          {
            break;
          }

          runtime_unlock2(&runtime_sched.lock);
          v2 = mp;
        }

        if ( runtime_sched.runqsize )
        {
          v85 = runtime_globrunqget(pp, 0);
          runtime_unlock2(&runtime_sched.lock);
          gp.gp = v85;
          gp.inheritTime = 0;
          gp.tryWakeP = 0;
          return gp;
        }

        v14 = mp;
        if ( mp->spinning )
        {
          v15 = 0;
        }
        else
        {
          internal_runtime_atomic_Load();
          v14 = mp;
          v15 = *(_DWORD *)&ts[4] == 1;
        }

        if ( !v15 )
        {
          break;
        }

        runtime__ptr_m_becomeSpinning(v14);
        runtime_unlock2(&runtime_sched.lock);
        v2 = mp;
      }

      if ( pp != runtime_releasep() )
      {
        goto LABEL_x4C88;
      }

      *(_QWORD *)&ts[12] = runtime_pidleput(pp, rnow);
      now_low4 = *(_QWORD *)&ts[12];
      runtime_unlock2(&runtime_sched.lock);
      wasSpinning = mp->spinning;
      if ( wasSpinning )
      {
        break;
      }

      v16 = HIDWORD(pollUntil_low4a);
      v17 = pollUntil_low4a;

LABEL_x42C4:
      pollUntil_low4b = v17;
      v66 = v16;
      internal_runtime_atomic_Load();
      if ( *(_DWORD *)&ts[4] )
      {
        internal_runtime_atomic_Load();
        *(_QWORD *)&ts[4] = 0;
        internal_runtime_atomic_Xchgint64();
        v20 = v66;
        v21 = *(_DWORD *)&ts[16] != 0 || *(_DWORD *)&ts[12] != 0;
        v19 = pollUntil_low4b;
      }
      else
      {
        v19 = pollUntil_low4b;
        v20 = v66;
        v21 = 0;
      }

      if ( !v21 )
      {
        if ( v20 != 0 || v19 != 0 )
        {
          internal_runtime_atomic_Load();
          v22 = *(_DWORD *)&ts[4] != 0;
        }
        else
        {
          v22 = 0;
        }

        if ( v22 )
        {
          internal_runtime_atomic_Loadint64();
          if ( *(_DWORD *)&ts[4] == 0 && *(_DWORD *)&ts[8] == 0
            || v66 == *(_DWORD *)&ts[8] && pollUntil_low4b < *(_DWORD *)&ts[4]
            || v66 < *(_DWORD *)&ts[8] )
          {
            runtime_netpollBreak();
          }
        }

        goto LABEL_x4624;
      }

      v50 = v19;
      internal_runtime_atomic_Storeint64();
      if ( mp->p )
      {
        goto LABEL_x4C60;
      }

      if ( mp->spinning )
      {
        goto LABEL_x4C4C;
      }

      v23 = v66;
      v24 = pollUntil_low4b;
      if ( v66 != 0 || pollUntil_low4b != 0 )
      {
        v25 = HIDWORD(now_low4);
        p_pollUntil = (internal_runtime_atomic_Int64_1 *)now_low4;
        if ( HIDWORD(now_low4) == 0 && (_DWORD)now_low4 == 0 )
        {
          runtime_nanotime1();
          v24 = pollUntil_low4b;
          v25 = v50;
          p_pollUntil = &runtime_sched.pollUntil;
          v23 = v66;
        }

        v27 = __PAIR64__(v23, v24) - __PAIR64__(v25, (unsigned int)p_pollUntil);
        if ( (((__PAIR64__(v23, v24) - __PAIR64__(v25, (unsigned int)p_pollUntil)) >> 32) & 2147483648) != 0LL )
        {
          v27 = 0;
        }
      }
      else
      {
        v27 = -1;
      }

      if ( (_DWORD)runtime_faketime != 0 || HIDWORD(runtime_faketime) != 0 )
      {
        v27 = 0;
      }

      *(retval_46638 *)&ts[8] = runtime_netpoll(v27);
      v72 = *(_DWORD *)&ts[12];
      glist.head = *(_DWORD *)&ts[8];
      runtime_nanotime1();
      now_low4a = *(_QWORD *)ts;
      internal_runtime_atomic_Storeint64();
      *(_QWORD *)&ts[4] = *(_QWORD *)ts;
      internal_runtime_atomic_Storeint64();
      if ( (_DWORD)runtime_faketime == 0 && HIDWORD(runtime_faketime) == 0 || glist.head )
      {
        runtime_lock2(&runtime_sched.lock);
        r0 = runtime_pidleget(now_low4a)._r0;
        runtime_unlock2(&runtime_sched.lock);
        if ( !r0 )
        {
          runtime_injectglist(&glist);
          if ( v72 )
          {
            internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, v72);
          }

          goto LABEL_x4624;
        }

        runtime_acquirep(r0);
        if ( glist.head )
        {
          pp = (runtime_p_0 *)glist.head;
          glist.head = *(_DWORD *)(glist.head + 92);
          runtime_injectglist(&glist);
          if ( v72 )
          {
            internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, v72);
          }

          if ( runtime_trace.enabled )
          {
            v28 = runtime_traceAcquireEnabled();
          }
          else
          {
            v28 = 0;
          }

          v57 = v28.gen;
          tl.mp = v28.mp;
          runtime_casgstatus((runtime_g_0 *)pp, 4u, 1u);
          if ( v57 )
          {
            runtime_traceLocker_GoUnpark(
              (runtime_traceLocker)__PAIR64__(v57, (unsigned int)tl.mp),
              (runtime_g_0 *)pp,
              0);
            runtime_traceRelease((runtime_traceLocker)__PAIR64__(v57, (unsigned int)tl.mp));
          }

          gp.gp = (runtime_g_0 *)pp;
          gp.inheritTime = 0;
          gp.tryWakeP = 0;
          return gp;
        }

        if ( wasSpinning )
        {
          runtime__ptr_m_becomeSpinning(mp);
        }

        v2 = mp;
      }
      else
      {
LABEL_x4624:
        runtime_stopm();
        v2 = mp;
      }
    }

    mp->spinning = 0;
    internal_runtime_atomic_Xaddint32();
    if ( *(int *)&ts[8] < 0 )
    {
      goto LABEL_x4C74;
    }

    runtime_lock2(&runtime_sched.lock);
    if ( runtime_sched.runqsize )
    {
      v51 = runtime_pidlegetSpinning(0)._r0;
      if ( v51 )
      {
        break;
      }
    }

    runtime_unlock2(&runtime_sched.lock);
    tsd.array = allpSnapshot_array;
    *(_QWORD *)&tsd.len = v74;
    v54.array = idlepMaskSnapshot_array;
    *(_QWORD *)&v54.len = v71;
    *(_DWORD *)&ts[24] = runtime_checkRunqsNoP(tsd, v54);
    if ( !*(_DWORD *)&ts[24] )
    {
      tsb = runtime_checkIdleGCNoP();
      if ( tsb._r0 )
      {
        v79 = tsb._r0;
        r1 = tsb._r1;
        runtime_acquirep(tsb._r0);
        runtime__ptr_m_becomeSpinning(mp);
        v79->gcMarkWorkerMode = 3;
        if ( runtime_trace.enabled )
        {
          v29 = runtime_traceAcquireEnabled();
        }
        else
        {
          v29 = 0;
        }

        v58 = v29.gen;
        tl.gen = (uintptr)v29.mp;
        runtime_casgstatus(r1, 4u, 1u);
        if ( v58 )
        {
          runtime_traceLocker_GoUnpark((runtime_traceLocker)__PAIR64__(v58, tl.gen), r1, 0);
          runtime_traceRelease((runtime_traceLocker)__PAIR64__(v58, tl.gen));
        }

        gp.gp = r1;
        gp.inheritTime = 0;
        gp.tryWakeP = 0;
        return gp;
      }

      tse.array = allpSnapshot_array;
      *(_QWORD *)&tse.len = v74;
      v55.array = (uint32 *)v77.gen;
      *(_QWORD *)&v55.len = v62;
      v18 = runtime_checkTimersNoP(tse, v55, pollUntil_low4a);
      v16 = HIDWORD(v18);
      v17 = v18;
      goto LABEL_x42C4;
    }

    runtime_acquirep(*(runtime_p_0 **)&ts[24]);
    runtime__ptr_m_becomeSpinning(mp);
  }

  v80 = v51;
  v52 = runtime_globrunqget(v51, 0);
  if ( !v52 )
  {
    tsh.str = (uint8 *)"global runq empty with non-zero runqsize";
    tsh.len = 40;
    runtime_throw(tsh);

LABEL_x4C4C:
    tsi.str = (uint8 *)"findrunnable: netpoll with spinning";
    tsi.len = 35;
    runtime_throw(tsi);

LABEL_x4C60:
    tsj.str = (uint8 *)"findrunnable: netpoll with p";
    tsj.len = 28;
    runtime_throw(tsj);

LABEL_x4C74:
    tsk.str = (uint8 *)"findrunnable: negative nmspinning";
    tsk.len = 33;
    runtime_throw(tsk);

LABEL_x4C88:
    tsl.str = (uint8 *)"findrunnable: wrong p";
    tsl.len = 21;
    runtime_throw(tsl);
  }

  v84 = v52;
  runtime_unlock2(&runtime_sched.lock);
  runtime_acquirep(v80);
  runtime__ptr_m_becomeSpinning(mp);
  gp.gp = v84;
  gp.inheritTime = 0;
  gp.tryWakeP = 0;
  return gp;
}
