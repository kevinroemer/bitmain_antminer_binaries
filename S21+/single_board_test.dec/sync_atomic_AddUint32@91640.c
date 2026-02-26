// sync/atomic.AddUint32
// attributes: thunk
void __gostk sync_atomic_AddUint32()
{
  uint32 *v0; // [sp+4h] [bp+4h]
  int32 v1; // [sp+8h] [bp+8h]

  internal_runtime_atomic_Xadd(v0, v1);
}
