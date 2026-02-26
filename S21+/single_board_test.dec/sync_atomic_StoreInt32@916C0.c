// sync/atomic.StoreInt32
// attributes: thunk
void __gostk sync_atomic_StoreInt32()
{
  internal_runtime_atomic_Store();
}
