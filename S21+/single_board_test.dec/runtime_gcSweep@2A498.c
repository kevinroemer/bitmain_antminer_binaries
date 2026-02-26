// runtime.gcSweep
bool __gostk runtime_gcSweep(int mode)
{
  unsigned int **v1; // r8
  int v2; // r10
  int v3; // r1
  unsigned int *array; // r2
  runtime_p_0 **v5; // r0
  int len; // r1
  int v7; // r2
  string l; // [sp+4h] [bp-18h]
  int v9; // [sp+10h] [bp-Ch]
  int v10; // [sp+14h] [bp-8h]
  runtime_p_0 **v11; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 12);
  if ( runtime_gcphase )
  {
    l.str = (uint8 *)"gcSweep being done but phase is not GCoff";
    l.len = 41;
    runtime_throw(l);
  }

  runtime_lock2(&runtime_mheap_.lock);
  runtime_mheap_.sweepgen += 2;
  internal_runtime_atomic_Store();
  internal_runtime_atomic_Store64();
  array = runtime_mheap_.allArenas.array;
  runtime_mheap_.sweepArenas.len = runtime_mheap_.allArenas.len;
  runtime_mheap_.sweepArenas.cap = runtime_mheap_.allArenas.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = array;
    v1[1] = runtime_mheap_.sweepArenas.array;
  }

  runtime_mheap_.sweepArenas.array = array;
  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Storeuintptr();
  runtime_unlock2(&runtime_mheap_.lock);
  internal_runtime_atomic_Store();
  if ( mode == 2 )
  {
    runtime_lock2(&runtime_mheap_.lock);
    runtime_mheap_.sweepPagesPerByte = 1.0 - 1.0;
    runtime_unlock2(&runtime_mheap_.lock);
    v5 = runtime_allp.array;
    v11 = runtime_allp.array;
    len = runtime_allp.len;
    v10 = runtime_allp.len;
    v7 = 0;
    while ( v7 < len )
    {
      v9 = v7;
      runtime__ptr_mcache_prepareForSweep(v5[v7]->mcache);
      v7 = v9 + 1;
      v5 = v11;
      len = v10;
    }

    while ( runtime_sweepone() != -1 )
    {
      ;
    }

    runtime_prepareFreeWorkbufs();
    while ( runtime_freeSomeWbufs(0) )
    {
      ;
    }

    runtime__ptr_mProfCycleHolder_increment(&runtime_mProfCycle);
    runtime_mProf_Flush();
    return 1;
  }
  else
  {
    runtime_lock2(&runtime_sweep.lock);
    if ( runtime_sweep.parked )
    {
      runtime_sweep.parked = 0;
      runtime_ready(runtime_sweep.g, 0, 1);
    }

    runtime_unlock2(&runtime_sweep.lock);
    return 0;
  }
}
