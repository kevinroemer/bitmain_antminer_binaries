// runtime.osyield
void __gostk runtime_osyield()
{
  int v0; // r0

  v0 = linux_eabi_syscall(__NR_sched_yield);
}
