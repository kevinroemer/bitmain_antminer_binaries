// runtime.(*traceStackTable).dump
void __gostk runtime__ptr_traceStackTable_dump(runtime_traceStackTable *t, uintptr gen)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  uintptr v5; // r1
  runtime_m_0 *mp; // r0
  runtime_traceBuf *traceBuf; // r2
  runtime_traceWriter et; // [sp+4h] [bp-2Ch]
  runtime_traceWriter eta; // [sp+4h] [bp-2Ch]
  int len; // [sp+8h] [bp-28h]
  uintptr *node; // [sp+10h] [bp-20h]
  runtime_traceWriter nodea; // [sp+10h] [bp-20h]
  _slice_uintptr stackBuf; // [sp+14h] [bp-1Ch]
  runtime_traceWriter v14; // [sp+20h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  node = (uintptr *)runtime_makeslice((internal_abi_Type *)&RTYPE_uintptr, 128, 128);
  value_low = SLOBYTE(t->tab.root.value);
  internal_runtime_atomic_Loadp();
  if ( len )
  {
    et.traceLocker = (runtime_traceLocker)(unsigned int)len;
    et.traceBuf = (runtime_traceBuf *)gen;
    stackBuf.array = node;
    *(_QWORD *)&stackBuf.len = 549755814016LL;
    v14 = runtime_dumpStacksRec(et, nullptr, stackBuf);
    mp = v14.traceLocker.mp;
    v5 = v14.traceLocker.gen;
    traceBuf = v14.traceBuf;
  }
  else
  {
    v5 = gen;
    mp = nullptr;
    traceBuf = nullptr;
  }

  eta.traceLocker.mp = mp;
  *(_QWORD *)&eta.traceLocker.gen = __PAIR64__((unsigned int)traceBuf, v5);
  nodea = runtime_traceWriter_flush(eta);
  if ( nodea.traceLocker.mp )
  {
    nodea.traceLocker.mp->trace.buf[nodea.traceLocker.gen & 1] = nodea.traceBuf;
  }

  runtime__ptr_traceMap_reset(&t->tab);
}
