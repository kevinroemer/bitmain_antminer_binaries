// runtime.getpid
void __gostk runtime_getpid()
{
  linux_eabi_syscall(__NR_getpid);
}
