// sync/atomic.StorePointer
void __gostk sync_atomic_StorePointer(void **ptr, void *a2)
{
  if ( runtime_writeBarrier.enabled )
  {
    runtime_atomicwb(ptr, a2);
  }

  sync_atomic_StoreUintptr();
}
