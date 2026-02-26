// runtime.rt_sigaction
void __gostk runtime_rt_sigaction()
{
  int v0; // [sp+4h] [bp+4h]
  const struct sigaction *v1; // [sp+8h] [bp+8h]
  struct sigaction *v2; // [sp+Ch] [bp+Ch]

  linux_eabi_syscall(__NR_rt_sigaction, v0, v1, v2);
}
