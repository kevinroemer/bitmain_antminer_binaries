// sync/atomic.SwapUintptr
// attributes: thunk
void __gostk sync_atomic_SwapUintptr()
{
  uintptr *v0; // [sp+4h] [bp+4h]
  uintptr v1; // [sp+8h] [bp+8h]

  internal_runtime_atomic_Xchguintptr(v0, v1);
}
