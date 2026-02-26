// sync/atomic.LoadPointer
// attributes: thunk
void __gostk sync_atomic_LoadPointer()
{
  internal_runtime_atomic_Loadp();
}
