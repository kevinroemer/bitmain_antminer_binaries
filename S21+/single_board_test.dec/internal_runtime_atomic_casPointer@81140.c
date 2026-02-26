// internal/runtime/atomic.casPointer
bool __gostk internal_runtime_atomic_casPointer(void **ptr, void *old, void *a3)
{
  bool v3; // [sp+10h] [bp-4h]

  if ( runtime_writeBarrier.enabled )
  {
    runtime_atomicwb(ptr, a3);
  }

  internal_runtime_atomic_Casp1();
  return v3;
}
