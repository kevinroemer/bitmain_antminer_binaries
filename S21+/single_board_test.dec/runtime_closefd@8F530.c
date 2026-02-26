// runtime.closefd
void __gostk runtime_closefd()
{
  int v0; // [sp+4h] [bp+4h]

  linux_eabi_syscall(__NR_close, v0);
}
