// runtime.(*traceRegionAlloc).drop
void __gostk runtime__ptr_traceRegionAlloc_drop(runtime_traceRegionAlloc *a)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  runtime_traceRegionAllocBlock *v; // r1
  void *n; // [sp+8h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  key_low = SLOBYTE(a->lock.key);
  LOBYTE(n) = 1;
  internal_runtime_atomic_Store8();
  while ( 1 )
  {
    v = a->full;
    if ( !v )
    {
      break;
    }

    a->full = v->traceRegionAllocBlockHeader.next;
    runtime_sysFree(v, 65536u, &runtime_memstats.other_sys);
  }

  internal_runtime_atomic_Loadp();
  if ( n )
  {
    runtime_sysFree(n, 65536u, &runtime_memstats.other_sys);
    internal_runtime_atomic_storePointer(&a->current.value, nullptr);
  }

  internal_runtime_atomic_Store8();
}
