// runtime.ready
void __gostk runtime_ready(runtime_g_0 *gp, int traceskip, bool next)
{
  int v3; // r10
  int v4; // r1
  int lo_low; // r11
  int v6; // r0
  runtime_traceLocker v7; // r0
  runtime_m_0 *mp; // r2
  int v9; // r1
  string tl; // [sp+4h] [bp-1Ch]
  int tl_4; // [sp+8h] [bp-18h]
  uintptr gen; // [sp+14h] [bp-Ch]
  runtime_m_0 *v13; // [sp+18h] [bp-8h]
  int v14; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  ++*(_DWORD *)(*(_DWORD *)(v3 + 24) + 152);
  v6 = *(_DWORD *)(v3 + 24);
  if ( (tl_4 & 0xFFFFEFFF) != 4 )
  {
    runtime_dumpgstatus(gp);
    tl.str = (uint8 *)"bad g->status in ready";
    tl.len = 22;
    runtime_throw(tl);
  }

  v14 = *(_DWORD *)(v3 + 24);
  if ( runtime_trace.enabled )
  {
    v7 = runtime_traceAcquireEnabled();
    mp = v7.mp;
  }
  else
  {
    v7.gen = 0;
    mp = nullptr;
  }

  gen = v7.gen;
  v13 = mp;
  runtime_casgstatus(gp, 4u, 1u);
  if ( gen )
  {
    runtime_traceLocker_GoUnpark((runtime_traceLocker)__PAIR64__(gen, (unsigned int)v13), gp, traceskip);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)v13));
  }

  runtime_runqput(*(runtime_p_0 **)(v14 + 116), gp, next);
  runtime_wakep();
  v9 = *(_DWORD *)(v14 + 152);
  *(_DWORD *)(v14 + 152) = v9 - 1;
  if ( v9 == 1 )
  {
    if ( *(_BYTE *)(v3 + 105) )
    {
      *(_DWORD *)(v3 + 8) = -1314;
    }
  }
}
