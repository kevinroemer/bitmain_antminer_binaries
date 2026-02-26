// runtime.traceThreadDestroy
void __gostk runtime_traceThreadDestroy(runtime_m_0 *mp)
{
  int v1; // r10
  int v2; // r1
  int g0_low; // r11
  string s; // [sp+4h] [bp-24h]
  string sa; // [sp+4h] [bp-24h]
  unsigned int v6; // [sp+Ch] [bp-1Ch]

  v2 = *(_DWORD *)(v1 + 8);
  g0_low = SLOBYTE(mp->g0);
  internal_runtime_atomic_Xadduintptr();
  runtime_systemstack();
  internal_runtime_atomic_Xadduintptr();
  if ( v6 != v6 + 1 )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: seq1=";
    s.len = 14;
    runtime_printstring(s);
    runtime_printuint(v6);
    runtime_printnl();
    runtime_printunlock();
    sa.str = (uint8 *)"bad use of trace.seqlock";
    sa.len = 24;
    runtime_throw(sa);
  }
}
