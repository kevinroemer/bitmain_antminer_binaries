// runtime.traceLocker.GoCreate
void __gostk runtime_traceLocker_GoCreate(runtime_traceLocker tl, runtime_g_0 *newg, uintptr pc, bool blocked)
{
  int v4; // r10
  int v5; // r1
  char lo; // t1
  char v7; // r0
  unsigned __int64 started; // kr08_8
  int goid_high; // r0
  int v10; // r3
  int v11; // r2
  runtime_traceEventWriter v12; // [sp+4h] [bp-4Ch]
  __int128 args; // [sp+10h] [bp-40h]
  unsigned __int8 ev; // [sp+23h] [bp-2Dh]
  unsigned int v15; // [sp+30h] [bp-20h]
  _DWORD v16[2]; // [sp+34h] [bp-1Ch] BYREF
  unsigned __int64 v17; // [sp+3Ch] [bp-14h]
  int v18; // [sp+44h] [bp-Ch]
  int v19; // [sp+48h] [bp-8h]
  runtime_m_0 *v20; // [sp+4Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  lo = newg->stack.lo;
  internal_runtime_atomic_Store();
  if ( blocked )
  {
    v7 = 47;
  }
  else
  {
    v7 = 14;
  }

  ev = v7;
  *(runtime_traceEventWriter *)&args = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v15 = DWORD1(args);
  v20 = (runtime_m_0 *)args;
  started = runtime_traceLocker_startPC(tl, pc);
  *(_QWORD *)&args = runtime_traceStack(2, nullptr, tl.gen);
  ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECB8)(0, v16, DWORD1(args), args);
  goid_high = HIDWORD(newg->goid);
  v16[0] = newg->goid;
  v16[1] = goid_high;
  v17 = started;
  v18 = v10;
  v19 = v11;
  v12.w.traceLocker.mp = v20;
  *(_QWORD *)&v12.w.traceLocker.gen = __PAIR64__(DWORD2(args), v15);
  DWORD1(args) = v16;
  *((_QWORD *)&args + 1) = 12884901891LL;
  runtime_traceEventWriter_commit(v12, ev, *(_slice_runtime_traceArg *)((char *)&args + 4));
}
