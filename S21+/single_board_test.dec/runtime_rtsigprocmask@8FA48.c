// runtime.rtsigprocmask
void __gostk runtime_rtsigprocmask()
{
  int v0; // r0
  int v1; // [sp+4h] [bp+4h]
  const sigset_t *v2; // [sp+8h] [bp+8h]
  sigset_t *v3; // [sp+Ch] [bp+Ch]

  v0 = linux_eabi_syscall(__NR_rt_sigprocmask, v1, v2, v3);
}
