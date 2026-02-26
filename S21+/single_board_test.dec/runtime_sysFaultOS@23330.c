// runtime.sysFaultOS
void __gostk runtime_sysFaultOS(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  internal_runtime_syscall_Syscall6();
  runtime_madvise();
}
