// internal/runtime/atomic.storePointer
void __gostk internal_runtime_atomic_storePointer(void **ptr, void *a2)
{
  runtime_atomicstorep(ptr, a2);
}
