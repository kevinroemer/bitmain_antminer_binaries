// sync/atomic.runtime_procPin
int __gostk sync_atomic_runtime_procPin()
{
  int v0; // r10
  int v1; // r0

  v1 = *(_DWORD *)(v0 + 24);
  ++*(_DWORD *)(v1 + 152);
  return **(_DWORD **)(v1 + 116);
}
