// sync/atomic.CompareAndSwapUint32
// attributes: thunk
void __gostk sync_atomic_CompareAndSwapUint32()
{
  internal_runtime_atomic_Cas();
}
