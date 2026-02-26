// runtime.mincore
void __gostk runtime_mincore()
{
  void *v0; // [sp+4h] [bp+4h]
  size_t v1; // [sp+8h] [bp+8h]
  unsigned __int8 *v2; // [sp+Ch] [bp+Ch]

  linux_eabi_syscall(__NR_mincore, v0, v1, v2);
}
