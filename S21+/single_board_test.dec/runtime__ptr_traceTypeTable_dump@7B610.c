// runtime.(*traceTypeTable).dump
void __gostk runtime__ptr_traceTypeTable_dump(runtime_traceTypeTable *t, uintptr gen)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  uintptr v5; // r1
  runtime_m_0 *mp; // r0
  runtime_traceBuf *traceBuf; // r2
  runtime_traceExpWriter w; // [sp+4h] [bp-24h]
  runtime_traceWriter wa; // [sp+4h] [bp-24h]
  unsigned int w_4; // [sp+8h] [bp-20h]
  runtime_traceWriter w_12; // [sp+10h] [bp-18h]
  runtime_traceMapNode *node; // [sp+14h] [bp-14h]
  runtime_traceWriter traceWriter; // 0:^18.12

  v3 = *(_DWORD *)(v2 + 8);
  value_low = SLOBYTE(t->tab.root.value);
  internal_runtime_atomic_Loadp();
  if ( w_4 )
  {
    w.traceWriter.traceLocker = (runtime_traceLocker)w_4;
    *(_QWORD *)&w.traceWriter.traceBuf = gen;
    LOBYTE(node) = 1;
    traceWriter = runtime_dumpTypesRec(w, node).traceWriter;
    mp = traceWriter.traceLocker.mp;
    v5 = traceWriter.traceLocker.gen;
    traceBuf = traceWriter.traceBuf;
  }
  else
  {
    v5 = gen;
    mp = nullptr;
    traceBuf = nullptr;
  }

  wa.traceLocker.mp = mp;
  *(_QWORD *)&wa.traceLocker.gen = __PAIR64__((unsigned int)traceBuf, v5);
  w_12 = runtime_traceWriter_flush(wa);
  if ( w_12.traceLocker.mp )
  {
    w_12.traceLocker.mp->trace.buf[w_12.traceLocker.gen & 1] = w_12.traceBuf;
  }

  runtime__ptr_traceMap_reset(&t->tab);
}
