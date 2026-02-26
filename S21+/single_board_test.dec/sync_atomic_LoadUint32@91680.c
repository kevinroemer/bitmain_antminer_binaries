// sync/atomic.LoadUint32
// attributes: thunk
void __gostk sync_atomic_LoadUint32()
{
  internal_runtime_atomic_Load();
}
