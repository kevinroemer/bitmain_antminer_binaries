// runtime.walltime
void __gostk runtime_walltime()
{
  int v0; // r0
  struct timespec v1; // [sp+4h] [bp-Ch] BYREF

  if ( runtime_vdsoClockgettimeSym )
  {
    runtime_vdsoCall();
  }
  else
  {
    v0 = linux_eabi_syscall(__NR_clock_gettime, 0, &v1);
  }
}
