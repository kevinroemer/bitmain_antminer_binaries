// runtime.traceLocker.GCSweepSpan
void __gostk runtime_traceLocker_GCSweepSpan(runtime_traceLocker tl, uintptr bytesSwept)
{
  int v2; // r10
  int v3; // r1
  unsigned int p; // r1
  __int128 ev; // [sp+10h] [bp-28h]
  uint64 v6; // [sp+28h] [bp-10h] BYREF
  runtime_traceEventWriter e; // [sp+30h] [bp-8h]
  runtime_traceEventWriter v8; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  p = tl.mp->p;
  if ( *(_BYTE *)(p + 2356) )
  {
    if ( !*(_DWORD *)(p + 2360) )
    {
      e.w.traceLocker.gen = tl.mp->p;
      *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
      e.w.traceLocker.mp = (runtime_m_0 *)ev;
      v6 = runtime_traceStack(1, nullptr, tl.gen);
      v8 = (runtime_traceEventWriter)ev;
      DWORD1(ev) = &v6;
      *((_QWORD *)&ev + 1) = 4294967297LL;
      runtime_traceEventWriter_commit(v8, 32u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
      p = e.w.traceLocker.gen;
      *(_BYTE *)(e.w.traceLocker.gen + 2357) = 1;
    }

    *(_DWORD *)(p + 2360) += bytesSwept;
  }
}
