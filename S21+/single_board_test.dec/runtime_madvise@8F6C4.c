// runtime.madvise
void __gostk runtime_madvise()
{
  void *v0; // [sp+4h] [bp+4h]
  size_t v1; // [sp+8h] [bp+8h]
  int v2; // [sp+Ch] [bp+Ch]

  linux_eabi_syscall(__NR_madvise, v0, v1, v2);
}
