// runtime.sysUsed
void __gostk runtime_sysUsed(void *v, uintptr n, uintptr prepared)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  internal_runtime_atomic_Xadd64();
  runtime_sysUsedOS(v, n);
}
