// sync/atomic.CompareAndSwapUintptr
// attributes: thunk
void __gostk sync_atomic_CompareAndSwapUintptr()
{
  internal_runtime_atomic_Casuintptr();
}
