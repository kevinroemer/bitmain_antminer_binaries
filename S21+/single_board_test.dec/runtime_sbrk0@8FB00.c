// runtime.sbrk0
void __gostk runtime_sbrk0()
{
  linux_eabi_syscall(__NR_brk, nullptr);
}
