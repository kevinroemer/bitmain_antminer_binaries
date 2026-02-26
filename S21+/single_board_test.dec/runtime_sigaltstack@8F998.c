// runtime.sigaltstack
void __gostk runtime_sigaltstack()
{
  const struct sigaltstack *v0; // [sp+4h] [bp+4h]
  struct sigaltstack *v1; // [sp+8h] [bp+8h]

  if ( (unsigned int)linux_eabi_syscall(__NR_sigaltstack, v0, v1) > 4294963201 )
  {
    MEMORY[0] = 0;
  }
}
