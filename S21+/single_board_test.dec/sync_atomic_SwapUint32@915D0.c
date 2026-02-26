// sync/atomic.SwapUint32
// attributes: thunk
void __gostk sync_atomic_SwapUint32()
{
  uint32 *v0; // [sp+4h] [bp+4h]
  uint32 v1; // [sp+8h] [bp+8h]

  internal_runtime_atomic_Xchg(v0, v1);
}
