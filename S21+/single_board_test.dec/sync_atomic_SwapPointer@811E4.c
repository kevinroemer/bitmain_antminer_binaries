// sync/atomic.SwapPointer
void *__gostk sync_atomic_SwapPointer(void **ptr, void *a2)
{
  void *v2; // [sp+Ch] [bp-8h]

  if ( runtime_writeBarrier.enabled )
  {
    runtime_atomicwb(ptr, a2);
  }

  sync_atomic_SwapUintptr();
  return v2;
}
