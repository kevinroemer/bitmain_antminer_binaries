// sync/atomic.LoadUint64
// attributes: thunk
void __gostk sync_atomic_LoadUint64()
{
  internal_runtime_atomic_Load64();
}
