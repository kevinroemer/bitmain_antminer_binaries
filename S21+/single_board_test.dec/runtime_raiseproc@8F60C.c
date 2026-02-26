// runtime.raiseproc
void __gostk runtime_raiseproc()
{
  int v0; // r0
  int v1; // [sp+4h] [bp+4h]

  v0 = linux_eabi_syscall(__NR_kill, linux_eabi_syscall(__NR_getpid), v1);
}
