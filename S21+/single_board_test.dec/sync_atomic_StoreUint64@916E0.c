// sync/atomic.StoreUint64
// attributes: thunk
void __gostk sync_atomic_StoreUint64()
{
  internal_runtime_atomic_Store64();
}
