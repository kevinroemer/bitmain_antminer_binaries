// sync/atomic.runtime_procUnpin
void __gostk sync_atomic_runtime_procUnpin()
{
  int v0; // r10

  --*(_DWORD *)(*(_DWORD *)(v0 + 24) + 152);
}
