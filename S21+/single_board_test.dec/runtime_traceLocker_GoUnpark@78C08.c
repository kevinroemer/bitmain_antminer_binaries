// runtime.traceLocker.GoUnpark
// local variable allocation has failed, the output may be wrong!
void __gostk runtime_traceLocker_GoUnpark(runtime_traceLocker tl, runtime_g_0 *gp, int skip)
{
  int v3; // r10
  int v4; // r1
  int lo_low; // r11
  uint64 *v6; // r8
  unsigned int v7; // r9
  unsigned int v8; // kr00_4
  int goid_high; // r0
  int v10; // r3
  int v11; // r2
  runtime_traceEventWriter v12; // [sp+4h] [bp-4Ch]
  uint64 w; // [sp+10h] [bp-40h]
  runtime_traceWriter w_8; // [sp+18h] [bp-38h] OVERLAPPED
  int v15; // [sp+24h] [bp-2Ch]
  int v16; // [sp+28h] [bp-28h]
  _DWORD v17[6]; // [sp+34h] [bp-1Ch] BYREF
  runtime_m_0 *mp; // [sp+4Ch] [bp-4h]
  runtime_traceEventWriter v19; // 0:^4.12

  v4 = *(_DWORD *)(v3 + 8);
  v19 = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  w_8 = runtime_emitUnblockStatus(v19.w, gp, tl.gen);
  lo_low = SLOBYTE(gp->stack.lo);
  mp = w_8.traceLocker.mp;
  v6 = &gp->trace.traceSchedResourceState.seq[tl.gen & 1];
  v7 = *((_DWORD *)v6 + 1);
  v8 = *(_DWORD *)v6;
  v16 = *(_DWORD *)v6 + 1;
  *(_DWORD *)v6 = v16;
  *((_DWORD *)v6 + 1) = (__PAIR64__(v7, v8) + 1) >> 32;
  v15 = *((_DWORD *)v6 + 1);
  w = runtime_traceStack(skip, nullptr, tl.gen);
  ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECB8)(0, v17, HIDWORD(w), w);
  goid_high = HIDWORD(gp->goid);
  v17[0] = gp->goid;
  v17[1] = goid_high;
  v17[2] = v16;
  v17[3] = v15;
  v17[4] = v10;
  v17[5] = v11;
  v12.w.traceLocker.mp = mp;
  *(_QWORD *)&v12.w.traceLocker.gen = *(_QWORD *)&w_8.traceLocker.gen;
  HIDWORD(w) = v17;
  w_8.traceLocker = (runtime_traceLocker)12884901891LL;
  runtime_traceEventWriter_commit(v12, 21u, *(_slice_runtime_traceArg *)((char *)&w_8 - 4));
}
