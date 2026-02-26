// runtime.gcMarkTermination.func4
void __gostk runtime_gcMarkTermination_func4(runtime_p_0 *pp)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_p_0 *v4; // r0
  runtime_pinner *pinnerCache; // r1
  int v6; // r1

  v3 = *(_DWORD *)(v2 + 8);
  runtime__ptr_mcache_prepareForSweep(pp->mcache);
  v4 = pp;
  if ( !pp->status )
  {
    runtime_systemstack();
    v4 = pp;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    pinnerCache = v4->pinnerCache;
    runtime_gcWriteBarrier1();
    *v1 = v6;
  }

  v4->pinnerCache = nullptr;
}
