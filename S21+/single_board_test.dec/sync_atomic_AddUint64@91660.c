// sync/atomic.AddUint64
// attributes: thunk
void __gostk sync_atomic_AddUint64()
{
  internal_runtime_atomic_Xadd64();
}
