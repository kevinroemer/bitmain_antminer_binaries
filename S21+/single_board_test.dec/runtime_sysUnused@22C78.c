// runtime.sysUnused
void __gostk runtime_sysUnused(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  internal_runtime_atomic_Xadd64();
  runtime_sysUnusedOS(v, n);
}
