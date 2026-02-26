// sync/atomic.CompareAndSwapUint64
// attributes: thunk
void __gostk sync_atomic_CompareAndSwapUint64()
{
  internal_runtime_atomic_Cas64();
}
