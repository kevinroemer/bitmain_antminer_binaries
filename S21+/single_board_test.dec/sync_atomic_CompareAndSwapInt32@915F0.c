// sync/atomic.CompareAndSwapInt32
// attributes: thunk
void __gostk sync_atomic_CompareAndSwapInt32()
{
  internal_runtime_atomic_Cas();
}
