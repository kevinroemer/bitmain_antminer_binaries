// sync/atomic.StoreUint32
// attributes: thunk
void __gostk sync_atomic_StoreUint32()
{
  internal_runtime_atomic_Store();
}
