// runtime.sighandler
void __gostk runtime_sighandler(uint32 sig, runtime_siginfo *info, void *ctxt, runtime_g_0 *gp)
{
  _DWORD *v4; // r10
  int v5; // r1
  runtime_m_0 *v6; // r0
  _BOOL4 v7; // r2
  uint32 v8; // r3
  int32 v9; // r1
  int32 si_code; // r2
  char v11; // r0
  int32 v12; // r2
  bool v13; // zf
  int32 v14; // r2
  uint32 v15; // r1
  _BOOL4 crash; // r1
  runtime_m_0 *v17; // r0
  runtime_g_0 *curg; // r1
  _BOOL4 v19; // r1
  int32 v20; // r0
  int v21; // r1
  signed __int32 v22; // r0
  signed __int32 i; // r1
  _BOOL4 v24; // r2
  retval_5FE40 pc; // [sp+4h] [bp-48h]
  string pca; // [sp+4h] [bp-48h]
  uintptr sp; // [sp+8h] [bp-44h]
  signed __int32 spa; // [sp+8h] [bp-44h]
  signed __int32 spb; // [sp+8h] [bp-44h]
  char v30; // [sp+10h] [bp-3Ch]
  char v31; // [sp+10h] [bp-3Ch]
  bool docrash; // [sp+1Ah] [bp-32h]
  bool delayedSignal; // [sp+1Bh] [bp-31h]
  uint32 timeout; // [sp+24h] [bp-28h]
  uint32 timeouta; // [sp+24h] [bp-28h]
  signed __int32 v36; // [sp+28h] [bp-24h]
  int32 maxCrashing; // [sp+2Ch] [bp-20h]
  char flags; // [sp+30h] [bp-1Ch]
  char flagsa; // [sp+30h] [bp-1Ch]
  int nmfreed; // [sp+34h] [bp-18h]
  int v41; // [sp+34h] [bp-18h]
  int mnext; // [sp+38h] [bp-14h]
  int v43; // [sp+38h] [bp-14h]
  runtime_m_0 *mp; // [sp+3Ch] [bp-10h]
  runtime_g_0 *gp_0; // [sp+40h] [bp-Ch]
  runtime_sigctxt v46; // [sp+44h] [bp-8h] BYREF

  v5 = v4[2];
  v6 = (runtime_m_0 *)v4[6];
  v46.info = info;
  v46.ctxt = ctxt;
  if ( *runtime_cgo_yield && v6 )
  {
    v7 = v6->g0->stack.lo == *v4 && v6->g0->stack.hi == v4[1];
  }
  else
  {
    v7 = 0;
  }

  mp = v6;
  v8 = sig;
  if ( sig == 27 )
  {
    if ( !v7 && runtime_validSIGPROF(v6, &v46) )
    {
      runtime_sigprof(*((_DWORD *)v46.ctxt + 23), *((_DWORD *)v46.ctxt + 21), *((_DWORD *)v46.ctxt + 22), gp, mp);
    }
  }
  else
  {
    delayedSignal = v7;
    if ( sig == 5 && runtime_testSigtrap )
    {
      sp = (uintptr)&v46;
      ((void (*)(void))*runtime_testSigtrap)();
      if ( v30 )
      {
        return;
      }

      v6 = mp;
      v7 = delayedSignal;
      v8 = 5;
    }

    if ( v8 == 10 && runtime_testSigusr1 )
    {
      ((void (*)(void))*runtime_testSigusr1)();
      if ( (_BYTE)sp )
      {
        return;
      }

      v6 = mp;
      v7 = delayedSignal;
      v8 = sig;
    }

    if ( v8 == 33 )
    {
      runtime_runPerThreadSyscall();
      return;
    }

    if ( v8 == 23 && !runtime_debug.asyncpreemptoff && !v7 )
    {
      runtime_doSigPreempt(gp, &v46);
      v6 = mp;
      v8 = sig;
    }

    if ( v8 >= 65 )
    {
      LOBYTE(v9) = 4;
    }
    else
    {
      v9 = runtime_sigtable[v8].flags;
    }

    si_code = v46.info->siginfoFields.si_code;
    if ( si_code )
    {
      if ( si_code != -6 && (v9 & 8) != 0 && (gp->throwsplit || gp != v6->curg) )
      {
        LOBYTE(v9) = 4;
      }
    }

    flags = v9;
    LOBYTE(sp) = runtime_isAbortPC(*((_DWORD *)v46.ctxt + 23));
    if ( (_BYTE)sp )
    {
      v11 = 4;
    }
    else
    {
      v11 = flags;
    }

    v12 = v46.info->siginfoFields.si_code;
    v13 = v12 == 0;
    if ( v12 )
    {
      if ( v12 == -6 )
      {
        v13 = 0;
      }
      else
      {
        if ( (v11 & 8) != 0 )
        {
          gp->sig = sig;
          gp->sigcode0 = v46.info->siginfoFields.si_code;
          gp->sigcode1 = *((_DWORD *)v46.ctxt + 25);
          gp->sigpc = *((_DWORD *)v46.ctxt + 23);
          runtime__ptr_sigctxt_preparePanic(&v46, sig, gp);
          return;
        }

        v13 = v12 == 0;
      }
    }

    flagsa = v11;
    if ( v13 || v12 == -6 || (v11 & 1) != 0 )
    {
      LOBYTE(sp) = runtime_sigsend(sig);
      if ( (_BYTE)sp )
      {
        return;
      }

      v11 = flagsa;
    }

    v14 = v46.info->siginfoFields.si_code;
    if ( !v14 || v14 == -6 )
    {
      if ( sig >> 5 >= 3 )
      {
        runtime_panicIndexU();
      }

      internal_runtime_atomic_Load();
      if ( (sp & (1 << (sig & 0x1F))) != 0 )
      {
        return;
      }

      v11 = flagsa;
    }

    v15 = sig;
    if ( sig == 31 && v46.info->siginfoFields.si_code == 1 )
    {
      internal_runtime_atomic_Load();
      if ( sp )
      {
        return;
      }

      v11 = flagsa;
      v15 = 31;
    }

    if ( (v11 & 2) != 0 )
    {
      runtime_dieFromSignal(v15);
    }

    if ( (v11 & 0xC) != 0 )
    {
      mp->throwing = 2;
      mp->caughtsig = (unsigned int)gp;
      internal_runtime_atomic_Loadint32();
      if ( !sp )
      {
        runtime_startpanic_m();
      }

      gp_0 = runtime_fatalsignal(sig, &v46, gp, mp);
      pc = runtime_gotraceback();
      crash = pc.crash;
      if ( pc.level > 0 )
      {
        docrash = pc.crash;
        runtime_goroutineheader(gp_0);
        runtime_tracebacktrap(*((_DWORD *)v46.ctxt + 23), *((_DWORD *)v46.ctxt + 21), *((_DWORD *)v46.ctxt + 22), gp_0);
        internal_runtime_atomic_Loadint32();
        if ( spa <= 0 )
        {
          v17 = mp;
          v19 = 0;
        }
        else
        {
          v17 = mp;
          curg = mp->curg;
          if ( curg == gp_0 )
          {
            v19 = 0;
          }

          else if ( curg )
          {
            internal_runtime_atomic_Load();
            v19 = (spa & 0xFFFFEFFF) == 2;
            v17 = mp;
          }
          else
          {
            v19 = 0;
          }
        }

        if ( v19 )
        {
          runtime_goroutineheader(v17->curg);
          runtime_traceback1(4294967295u, 4294967295u, 0, mp->curg, 0);
        }
        else
        {
          internal_runtime_atomic_Loadint32();
          if ( !spa )
          {
            runtime_tracebackothers(gp_0);
            runtime_printlock();
            runtime_printnl();
            runtime_printunlock();
          }
        }

        runtime_dumpregs(&v46);
        crash = docrash;
      }

      if ( crash )
      {
        spb = 0;
        internal_runtime_atomic_Casint32();
        if ( !v31 )
        {
          spb = 1;
          internal_runtime_atomic_Xaddint32();
        }

        internal_runtime_atomic_Loadint32();
        mnext = runtime_sched.mnext;
        nmfreed = runtime_sched.nmfreed;
        internal_runtime_atomic_Load();
        if ( spb < mnext - nmfreed - spb )
        {
          runtime_printlock();
          pca.str = (uint8 *)"\n-----\n\n";
          pca.len = 8;
          runtime_printstring(pca);
          runtime_printunlock();
          runtime_raiseproc();
        }

        if ( v31 )
        {
          internal_runtime_atomic_Loadint32();
          v20 = spb;
          v21 = 10000000;
          while ( 1 )
          {
            timeout = v21;
            maxCrashing = v20;
            if ( v21 )
            {
              internal_runtime_atomic_Loadint32();
              v43 = runtime_sched.mnext;
              v41 = runtime_sched.nmfreed;
              internal_runtime_atomic_Load();
              v24 = spb < v43 - v41 - spb;
            }
            else
            {
              v24 = 0;
            }

            if ( !v24 )
            {
              break;
            }

            runtime_usleep();
            timeouta = timeout - 5000;
            internal_runtime_atomic_Loadint32();
            v20 = spb;
            if ( maxCrashing >= spb )
            {
              v21 = timeouta;
              v20 = maxCrashing;
            }
            else
            {
              v21 = 10000000;
            }
          }
        }
        else
        {
          internal_runtime_atomic_Loadint32();
          v22 = spb;
          for ( i = 0; i < v22; i = v36 )
          {
            v36 = v22;
            runtime_usleep();
            internal_runtime_atomic_Loadint32();
            v22 = spb;
          }
        }

        runtime_dieFromSignal(6u);
      }

      runtime_exit();
    }
  }
}
