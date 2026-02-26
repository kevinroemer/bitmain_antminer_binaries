// runtime.adjustSignalStack
bool __gostk runtime_adjustSignalStack(uint32 sig, runtime_m_0 *mp, runtime_gsignalStack *gsigStack)
{
  int v3; // r10
  runtime_g_0 *gsignal; // r2
  uintptr lo; // r3
  uintptr hi; // r2
  runtime_gsignalStack *v7; // r0
  uintptr *v8; // r1
  uintptr v9; // r2
  uintptr v10; // r1
  uintptr st_0; // [sp+14h] [bp-20h]
  uintptr st_0_8; // [sp+1Ch] [bp-18h]

  gsignal = mp->gsignal;
  if ( (unsigned int)&sig >= gsignal->stack.lo && (unsigned int)&sig < gsignal->stack.hi )
  {
    return 0;
  }

  runtime_sigaltstack();
  lo = mp->g0->stack.lo;
  if ( (unsigned int)&sig < lo || (hi = mp->g0->stack.hi, (unsigned int)&sig >= hi) )
  {
    runtime_setg();
    runtime_needm(1);
    runtime_sigNotOnStack(sig, (uintptr)&sig, mp);
  }

  st_0_8 = hi - lo;
  st_0 = mp->g0->stack.lo;
  v7 = gsigStack;
  if ( gsigStack )
  {
    v8 = *(uintptr **)(*(_DWORD *)(v3 + 24) + 48);
    v9 = *v8;
    v10 = v8[1];
    gsigStack->stack.lo = v9;
    v7->stack.hi = v10;
    v7->stackguard0 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 24) + 48) + 8);
    v7->stackguard1 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 24) + 48) + 12);
    v7->stktopsp = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 24) + 48) + 68);
  }

  **(_DWORD **)(*(_DWORD *)(v3 + 24) + 48) = st_0;
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 24) + 48) + 4) = st_0_8 + st_0;
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 24) + 48) + 8) = st_0 + 928;
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 24) + 48) + 12) = st_0 + 928;
  return 1;
}
