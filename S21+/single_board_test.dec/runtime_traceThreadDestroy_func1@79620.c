// runtime.traceThreadDestroy.func1
void __gostk runtime_traceThreadDestroy_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_m_0 *v3; // r0
  signed __int32 gen; // r1
  int g0_low; // r11
  runtime_traceBuf *v6; // r3
  int i; // [sp+Ch] [bp-Ch]
  runtime_m_0 *mp; // [sp+10h] [bp-8h]
  char *buf; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  mp = *(runtime_m_0 **)(v0 + 4);
  runtime_lock2(&runtime_trace.lock);
  v3 = mp;
  for ( gen = 0; gen < 2; ++gen )
  {
    g0_low = SLOBYTE(v3->g0);
    v6 = v3->trace.buf[gen];
    if ( v6 )
    {
      i = gen;
      buf = (char *)v3->trace.buf;
      runtime_traceBufFlush(v6, gen);
      *(_DWORD *)&buf[4 * i] = 0;
      gen = i;
      v3 = mp;
    }
  }

  runtime_unlock2(&runtime_trace.lock);
}
