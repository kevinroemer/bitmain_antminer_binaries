// sync/atomic.AddInt64
// attributes: thunk
void __gostk sync_atomic_AddInt64()
{
  internal_runtime_atomic_Xadd64();
}
