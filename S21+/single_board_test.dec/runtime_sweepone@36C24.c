// runtime.sweepone
uintptr __gostk runtime_sweepone()
{
  int v0; // r10
  int v1; // r1
  uint32 sweepgen; // r1
  uintptr v3; // r0
  bool active; // r1
  string a; // [sp+4h] [bp-38h]
  string aa; // [sp+4h] [bp-38h]
  string ab; // [sp+4h] [bp-38h]
  string ac; // [sp+4h] [bp-38h]
  runtime_mspan_0 *SpanForSweep; // [sp+8h] [bp-34h]
  runtime_sweepLocker v10; // [sp+Ch] [bp-30h]
  bool noMoreWork; // [sp+17h] [bp-25h]
  runtime_sweepLocker l; // [sp+18h] [bp-24h] BYREF
  runtime_sweepLocked sl; // [sp+20h] [bp-1Ch] BYREF
  runtime_mspan_0 *s; // [sp+24h] [bp-18h]
  uintptr npages; // [sp+28h] [bp-14h]
  unsigned int v; // [sp+2Ch] [bp-10h]
  uint32 v_4; // [sp+30h] [bp-Ch]
  uint32 v18; // [sp+34h] [bp-8h]
  int v19; // [sp+38h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v19 = v0;
  ++*(_DWORD *)(*(_DWORD *)(v0 + 24) + 152);
  l = runtime__ptr_activeSweep_begin(&runtime_sweep.active);
  if ( l.valid )
  {
    do
    {
      while ( 1 )
      {
        SpanForSweep = runtime__ptr_mheap_nextSpanForSweep(&runtime_mheap_);
        if ( !SpanForSweep )
        {
          active = runtime__ptr_activeSweep_markDrained(&runtime_sweep.active);
          v3 = -1;
          goto LABEL_xD7C;
        }

        s = SpanForSweep;
        internal_runtime_atomic_Load8();
        if ( (unsigned __int8)SpanForSweep == 1 )
        {
          break;
        }

        sweepgen = s->sweepgen;
        if ( l.sweepGen != sweepgen && sweepgen != l.sweepGen + 3 )
        {
          v18 = s->sweepgen;
          v_4 = l.sweepGen;
          v = (unsigned __int8)SpanForSweep;
          runtime_printlock();
          a.str = (uint8 *)"runtime: bad span s.state=";
          a.len = 26;
          runtime_printstring(a);
          runtime_printuint(v);
          aa.str = (uint8 *)" s.sweepgen=";
          aa.len = 12;
          runtime_printstring(aa);
          runtime_printuint(v18);
          ab.str = (uint8 *)" sweepgen=";
          ab.len = 10;
          runtime_printstring(ab);
          runtime_printuint(v_4);
          runtime_printnl();
          runtime_printunlock();
          ac.str = (uint8 *)"non in-use span in unswept list";
          ac.len = 31;
          runtime_throw(ac);
        }
      }

      v10 = (runtime_sweepLocker)runtime__ptr_sweepLocker_tryAcquire(&l, s);
      sl.mspan = (runtime_mspan_0 *)v10.sweepGen;
    }
    while ( !v10.valid );

    npages = *(_DWORD *)(v10.sweepGen + 16);
    if ( runtime__ptr_sweepLocked_sweep(&sl, 0) )
    {
      internal_runtime_atomic_Xadduintptr();
      v3 = npages;
    }
    else
    {
      v3 = 0;
    }

    active = 0;

LABEL_xD7C:
    noMoreWork = active;
    npages = v3;
    runtime__ptr_activeSweep_end(&runtime_sweep.active, l);
    if ( noMoreWork )
    {
      if ( runtime_debug.scavtrace > 0 )
      {
        runtime_systemstack();
      }

      internal_runtime_atomic_Store();
    }

    --*(_DWORD *)(*(_DWORD *)(v19 + 24) + 152);
    return npages;
  }
  else
  {
    --*(_DWORD *)(*(_DWORD *)(v19 + 24) + 152);
    return -1;
  }
}
