// runtime.sysmon
// local variable allocation has failed, the output may be wrong!
void __gostk __noreturn runtime_sysmon()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  uint32 v3; // r1
  unsigned int v4; // r2
  unsigned int i; // r3
  __int64 v6; // kr08_8
  _BOOL4 v7; // r0
  uint32 v8; // r0
  int v9; // r1
  _BOOL4 v10; // r0
  uint32 v11; // r1
  int v12; // r2
  int64 ns; // kr10_8
  int v14; // r0
  int v15; // r0
  _BOOL4 v16; // r0
  runtime_g_0 *g; // r1
  unsigned __int64 v18; // kr20_8
  __int128 l; // [sp+4h] [bp-58h]
  runtime_gcTrigger la; // [sp+4h] [bp-58h]
  bool syscallWake; // [sp+1Fh] [bp-3Dh]
  __int64 v22; // [sp+30h] [bp-2Ch]
  runtime_gList v23; // [sp+38h] [bp-24h] BYREF
  runtime_gList glist; // [sp+3Ch] [bp-20h] BYREF
  unsigned __int64 lasttrace_low4_0; // [sp+40h] [bp-1Ch] OVERLAPPED
  int idle; // [sp+48h] [bp-14h]
  int32 delta; // [sp+4Ch] [bp-10h]
  uint32 delay; // [sp+50h] [bp-Ch]
  int lasttrace_high4; // [sp+54h] [bp-8h]
  unsigned int now_low4_0; // [sp+58h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_sched.lock);
  ++runtime_sched.nmsys;
  runtime_checkdead();
  runtime_unlock2(&runtime_sched.lock);
  v2 = 0;
  v3 = 0;
  v4 = 0;
  for ( i = 0; ; i = lasttrace_low4_0 )
  {
    if ( v2 )
    {
      if ( v2 > 50 )
      {
        v3 *= 2;
      }
    }
    else
    {
      v3 = 20;
    }

    lasttrace_low4_0 = __PAIR64__(v4, i);
    idle = v2;
    if ( v3 > 10000 )
    {
      v3 = 10000;
    }

    delay = v3;
    LODWORD(l) = v3;
    runtime_usleep();
    runtime_nanotime1();
    v6 = l;
    if ( runtime_debug.schedtrace <= 0 )
    {
      internal_runtime_atomic_Load8();
      if ( BYTE4(l) )
      {
        v7 = 1;
      }
      else
      {
        internal_runtime_atomic_Loadint32();
        v7 = DWORD1(l) == runtime_gomaxprocs;
      }
    }
    else
    {
      v7 = 0;
    }

    if ( v7 )
    {
      runtime_lock2(&runtime_sched.lock);
      internal_runtime_atomic_Load8();
      if ( BYTE4(l) )
      {
        v10 = 1;
      }
      else
      {
        internal_runtime_atomic_Loadint32();
        v10 = DWORD1(l) == runtime_gomaxprocs;
      }

      if ( v10 )
      {
        *(_QWORD *)&l = runtime_timeSleepUntil();
        if ( SHIDWORD(v6) < SDWORD1(l) || HIDWORD(v6) == DWORD1(l) && (unsigned int)v6 < (unsigned int)l )
        {
          v22 = l;
          internal_runtime_atomic_Store8();
          runtime_unlock2(&runtime_sched.lock);
          ns = v22 - v6;
          if ( (int)((unsigned __int64)(v22 - v6) >> 32) >= (int)((unsigned __int64)(runtime_forcegcperiod / 2) >> 32)
            && ((int)v22 - (int)v6 >= (unsigned int)(runtime_forcegcperiod / 2)
             || (unsigned __int64)(v22 - v6) >> 32 != (unsigned __int64)(runtime_forcegcperiod / 2) >> 32) )
          {
            ns = runtime_forcegcperiod / 2;
          }

          syscallWake = runtime_notetsleep(&runtime_sched.sysmonnote, ns);
          runtime_lock2(&runtime_sched.lock);
          BYTE4(l) = 0;
          internal_runtime_atomic_Store8();
          runtime_sched.sysmonnote.key = 0;
          if ( syscallWake )
          {
            v11 = 20;
            v12 = 0;
          }
          else
          {
            v11 = delay;
            v12 = idle;
          }
        }
        else
        {
          v11 = delay;
          v12 = idle;
        }
      }
      else
      {
        v11 = delay;
        v12 = idle;
      }

      idle = v12;
      delay = v11;
      runtime_unlock2(&runtime_sched.lock);
      v8 = delay;
      v9 = idle;
    }
    else
    {
      v8 = delay;
      v9 = idle;
    }

    idle = v9;
    delay = v8;
    runtime_lock2(&runtime_sched.sysmonlock);
    runtime_nanotime1();
    v14 = (int)*runtime_cgo_yield;
    lasttrace_high4 = DWORD1(l);
    now_low4_0 = l;
    if ( v14 )
    {
      DWORD1(l) = 0;
      runtime_asmcgocall();
    }

    internal_runtime_atomic_Loadint64();
    internal_runtime_atomic_Load();
    if ( DWORD1(l) )
    {
      if ( (DWORD2(l) != 0 || DWORD1(l) != 0)
        && (lasttrace_high4 == (unsigned __int64)(*(_QWORD *)((char *)&l + 4) + 10000000LL) >> 32
         && DWORD1(l) + 10000000 < now_low4_0
         || lasttrace_high4 > (int)((unsigned __int64)(*(_QWORD *)((char *)&l + 4) + 10000000LL) >> 32)) )
      {
        internal_runtime_atomic_Casint64();
        *((retval_46638 *)&l + 1) = runtime_netpoll(0);
        glist.head = DWORD2(l);
        if ( DWORD2(l) )
        {
          delta = HIDWORD(l);
          runtime_incidlelocked(-1);
          runtime_injectglist(&glist);
          runtime_incidlelocked(1);
          if ( delta )
          {
            internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, delta);
          }
        }
      }
    }

    internal_runtime_atomic_Load();
    if ( DWORD1(l) )
    {
      runtime__ptr_scavengerState_wake(&runtime_scavenger);
    }

    if ( runtime_retake(__SPAIR64__(lasttrace_high4, now_low4_0)) )
    {
      v15 = 0;
    }
    else
    {
      v15 = idle + 1;
    }

    idle = v15;
    la.kind = 1;
    LODWORD(la.now) = now_low4_0;
    *(int64 *)((char *)&la.now + 4) = (unsigned int)lasttrace_high4;
    if ( runtime_gcTrigger_test(la) )
    {
      internal_runtime_atomic_Load8();
      v16 = BYTE4(l) != 0;
    }
    else
    {
      v16 = 0;
    }

    if ( v16 )
    {
      runtime_lock2(&runtime_forcegc.lock);
      BYTE4(l) = 0;
      internal_runtime_atomic_Store8();
      g = runtime_forcegc.g;
      runtime_forcegc.g->schedlink = 0;
      v23.head = (runtime_guintptr)g;
      runtime_injectglist(&v23);
      runtime_unlock2(&runtime_forcegc.lock);
    }

    if ( runtime_debug.schedtrace <= 0 )
    {
      v18 = lasttrace_low4_0;
    }
    else
    {
      v18 = lasttrace_low4_0;
      if ( (int)lasttrace_low4_0 + 1000000 * runtime_debug.schedtrace <= now_low4_0
        && lasttrace_high4 == (lasttrace_low4_0 + 1000000LL * runtime_debug.schedtrace) >> 32
        || lasttrace_high4 > (int)((lasttrace_low4_0 + 1000000LL * runtime_debug.schedtrace) >> 32) )
      {
        runtime_schedtrace(runtime_debug.scheddetail > 0);
        v18 = __PAIR64__(lasttrace_high4, now_low4_0);
      }
    }

    lasttrace_low4_0 = v18;
    runtime_unlock2(&runtime_sched.sysmonlock);
    v2 = idle;
    v3 = delay;
    v4 = HIDWORD(lasttrace_low4_0);
  }
}
