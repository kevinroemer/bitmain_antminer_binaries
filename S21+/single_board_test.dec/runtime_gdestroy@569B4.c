// runtime.gdestroy
void __gostk runtime_gdestroy(runtime_g_0 *gp)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_g_0 *v4; // r0
  runtime_m_0 *m; // r1
  int v6; // r1
  int v7; // r1
  unsigned int lockedm; // r2
  runtime_m_0 *v9; // r4
  runtime__defer_0 *defer; // r3
  int v11; // r3
  uintptr lo; // r11
  string oldval; // [sp+4h] [bp-34h]
  string oldvala; // [sp+4h] [bp-34h]
  uint32 oldval_4[2]; // [sp+8h] [bp-30h]
  int64 newval; // [sp+Ch] [bp-2Ch]
  float64 newvala; // [sp+Ch] [bp-2Ch]
  double assistWorkPerByte; // [sp+18h] [bp-20h]
  uint32 v; // [sp+28h] [bp-10h]
  unsigned int v_4; // [sp+2Ch] [bp-Ch]
  runtime_m_0 *mp; // [sp+30h] [bp-8h]
  runtime_p_0 *pp; // [sp+34h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  mp = *(runtime_m_0 **)(v2 + 24);
  pp = (runtime_p_0 *)mp->p;
  runtime_casgstatus(gp, 2u, 6u);
  LODWORD(newval) = gp->stack.lo - gp->stack.hi;
  HIDWORD(newval) = -(gp->stack.hi != gp->stack.lo);
  runtime__ptr_gcControllerState_addScannableStack(&runtime_gcController, pp, newval);
  LOBYTE(oldval_4[1]) = runtime_isSystemGoroutine(gp, 0);
  if ( LOBYTE(oldval_4[1]) )
  {
    oldval_4[0] = -1;
    internal_runtime_atomic_Xaddint32();
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    m = gp->m;
    runtime_gcWriteBarrier1();
    *v1 = v6;
  }
  else
  {
    v4 = gp;
  }

  v7 = 0;
  v4->m = nullptr;
  lockedm = v4->lockedm;
  v4->lockedm = 0;
  v9 = mp;
  mp->lockedg = 0;
  v4->preemptStop = 0;
  v4->paniconfault = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    defer = v4->_defer;
    runtime_gcWriteBarrier6();
    *v1 = v11;
    v1[1] = v4->_panic;
    v1[2] = v4->writebuf.array;
    v1[3] = v4->param;
    v1[4] = v4->labels;
    v1[5] = v4->timer;
  }

  v_4 = lockedm;
  v4->_defer = nullptr;
  v4->_panic = nullptr;
  v4->writebuf.len = 0;
  v4->writebuf.cap = 0;
  v4->writebuf.array = nullptr;
  v4->waitreason = 0;
  v4->param = nullptr;
  v4->labels = nullptr;
  v4->timer = nullptr;
  if ( runtime_gcBlackenEnabled )
  {
    if ( SHIDWORD(v4->gcAssistBytes) > 0 || HIDWORD(v4->gcAssistBytes) == 0 && LODWORD(v4->gcAssistBytes) != 0 )
    {
      internal_runtime_atomic_Load64();
      assistWorkPerByte = *(double *)oldval_4;
      newvala = runtime_int64tofloat64(gp->gcAssistBytes);
      runtime_float64toint64(assistWorkPerByte * newvala);
      internal_runtime_atomic_Xaddint64();
      gp->gcAssistBytes = 0;
      v4 = gp;
      v7 = 0;
      lockedm = v_4;
      v9 = mp;
    }
  }

  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 24) + 108) + 24) = v7;
  *(_DWORD *)(*(_DWORD *)(v2 + 24) + 108) = 0;
  if ( lockedm )
  {
    if ( v9->lockedInt )
    {
      v = v9->lockedInt;
      runtime_printlock();
      oldval.str = (uint8 *)"runtime: mp.lockedInt = ";
      oldval.len = 24;
      runtime_printstring(oldval);
      runtime_printuint(v);
      runtime_printnl();
      runtime_printunlock();
      oldvala.str = (uint8 *)"exited a goroutine internally locked to the OS thread";
      oldvala.len = 53;
      runtime_throw(oldvala);
    }
  }

  runtime_gfput(pp, v4);
  if ( v_4 )
  {
    lo = mp->g0->stack.lo;
    runtime_gogo();
  }
}
