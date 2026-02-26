// runtime.traceAdvance.func3
void __gostk runtime_traceAdvance_func3()
{
  int v0; // r7
  runtime_m_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_m_0 **p_link; // r1
  runtime_m_0 *v5; // r2
  runtime_m_0 **v6; // r3
  runtime_m_0 *link; // r0
  runtime_m_0 **v8; // r0
  char v9; // t1
  runtime_m_0 *v10; // r2
  runtime_m_0 *v11; // r3
  char v12; // [sp+8h] [bp-1Ch]
  uintptr gen; // [sp+Ch] [bp-18h]
  int v14; // [sp+10h] [bp-14h]
  runtime_m_0 **prev; // [sp+14h] [bp-10h]
  runtime_m_0 *mp; // [sp+18h] [bp-Ch]
  runtime_traceBuf **buf; // [sp+1Ch] [bp-8h]
  runtime_m_0 **v18; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  gen = *(_DWORD *)(v0 + 8);
  p_link = *(runtime_m_0 ***)(v0 + 4);
  v18 = p_link;
  while ( *p_link )
  {
    v5 = *p_link;
    v6 = p_link;
    while ( v5 )
    {
      mp = v5;
      prev = p_link;
      internal_runtime_atomic_Loaduintptr();
      if ( (v12 & 1) != 0 )
      {
        p_link = &mp->trace.link;
        link = mp->trace.link;
      }
      else
      {
        buf = mp->trace.buf;
        v14 = gen & 1;
        runtime_lock2(&runtime_trace.lock);
        if ( mp->trace.buf[v14] )
        {
          runtime_traceBufFlush(buf[v14], gen);
          buf[v14] = nullptr;
        }

        runtime_unlock2(&runtime_trace.lock);
        v8 = prev;
        v9 = *(_BYTE *)prev;
        v10 = mp;
        v11 = mp->trace.link;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          *v1 = v11;
          v1[1] = *v8;
          v1[2] = v10->trace.link;
        }

        *v8 = v11;
        v10->trace.link = nullptr;
        link = *v8;
        p_link = prev;
      }

      v6 = v18;
      v5 = link;
    }

    if ( *v6 )
    {
      runtime_osyield();
      v6 = v18;
    }

    p_link = v6;
  }
}
