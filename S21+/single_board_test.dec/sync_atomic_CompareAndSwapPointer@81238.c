// sync/atomic.CompareAndSwapPointer
bool __gostk sync_atomic_CompareAndSwapPointer(void **ptr, void *old, void *a3)
{
  bool v3; // [sp+10h] [bp-Ch]

  if ( runtime_writeBarrier.enabled )
  {
    runtime_atomicwb(ptr, a3);
  }

  sync_atomic_CompareAndSwapUintptr();
  return v3;
}
