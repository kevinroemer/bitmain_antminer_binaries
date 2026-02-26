// runtime.open
void __gostk runtime_open()
{
  const char *v0; // [sp+4h] [bp+4h]
  int v1; // [sp+8h] [bp+8h]
  void *v2; // [sp+Ch] [bp+Ch]

  linux_eabi_syscall(__NR_open, v0, v1, v2);
}
