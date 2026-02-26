// runtime.write1
void __gostk runtime_write1()
{
  int v0; // [sp+4h] [bp+4h]
  const void *v1; // [sp+8h] [bp+8h]
  size_t v2; // [sp+Ch] [bp+Ch]

  linux_eabi_syscall(__NR_write, v0, v1, v2);
}
