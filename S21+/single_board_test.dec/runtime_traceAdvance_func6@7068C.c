// runtime.traceAdvance.func6
void __gostk runtime_traceAdvance_func6()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_traceBuf *empty; // r0
  string l; // [sp+4h] [bp-14h]
  string la; // [sp+4h] [bp-14h]
  string lb; // [sp+4h] [bp-14h]
  uintptr n; // [sp+8h] [bp-10h]
  char stopTrace; // [sp+13h] [bp-5h]
  int v9; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v9 = *(_DWORD *)(v0 + 4) & 1;
  stopTrace = *(_BYTE *)(v0 + 8);
  runtime_lock2(&runtime_trace.lock);
  if ( runtime_trace.full[v9].head )
  {
    lb.str = (uint8 *)"trace: non-empty full trace buffer for done generation";
    lb.len = 54;
    runtime_throw(lb);
  }

  if ( stopTrace )
  {
    if ( (unsigned int)(1 - v9) >= 2 )
    {
      goto LABEL_x7C8;
    }

    if ( runtime_trace.full[1 - v9].head )
    {
LABEL_x7B4:
      la.str = (uint8 *)"trace: non-empty full trace buffer for next generation";
      la.len = 54;
      runtime_throw(la);

LABEL_x7C8:
      runtime_panicIndexU();
    }

    if ( runtime_trace.reading || (internal_runtime_atomic_Loadp(), n) )
    {
      l.str = (uint8 *)"trace: reading after shutdown";
      l.len = 29;
      runtime_throw(l);
      goto LABEL_x7B4;
    }

    while ( 1 )
    {
      empty = runtime_trace.empty;
      if ( !runtime_trace.empty )
      {
        break;
      }

      runtime_trace.empty = runtime_trace.empty->traceBufHeader.link;
      runtime_sysFree(empty, 65536u, &runtime_memstats.other_sys);
    }

    runtime_trace.headerWritten = 0;
    internal_runtime_atomic_Store8();
  }

  runtime_unlock2(&runtime_trace.lock);
}
