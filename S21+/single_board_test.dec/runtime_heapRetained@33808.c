// runtime.heapRetained
uint64 __gostk runtime_heapRetained()
{
  int v0; // r10
  int v1; // r1
  __int64 v2; // [sp+8h] [bp-10h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  return 2 * v2;
}
