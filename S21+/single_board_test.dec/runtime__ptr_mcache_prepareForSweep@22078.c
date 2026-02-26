// runtime.(*mcache).prepareForSweep
void __gostk runtime__ptr_mcache_prepareForSweep(runtime_mcache_0 *c)
{
  int v1; // r10
  int v2; // r1
  char nextSample; // t1
  string s; // [sp+4h] [bp-14h]
  string sa; // [sp+4h] [bp-14h]
  string sb; // [sp+4h] [bp-14h]
  uint32 s_4; // [sp+8h] [bp-10h]
  uint32 flushGen; // [sp+Ch] [bp-Ch]
  uint32 sg; // [sp+10h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  nextSample = c->nextSample;
  sg = runtime_mheap_.sweepgen;
  internal_runtime_atomic_Load();
  if ( s_4 != sg )
  {
    if ( s_4 != sg - 2 )
    {
      flushGen = s_4;
      runtime_printlock();
      s.str = (uint8 *)"bad flushGen ";
      s.len = 13;
      runtime_printstring(s);
      runtime_printuint(flushGen);
      sa.str = (uint8 *)" in prepareForSweep; sweepgen ";
      sa.len = 30;
      runtime_printstring(sa);
      runtime_printuint(sg);
      runtime_printnl();
      runtime_printunlock();
      sb.str = (uint8 *)"bad flushGen";
      sb.len = 12;
      runtime_throw(sb);
    }

    runtime__ptr_mcache_releaseAll(c);
    runtime_stackcache_clear(c);
    internal_runtime_atomic_Store();
  }
}
