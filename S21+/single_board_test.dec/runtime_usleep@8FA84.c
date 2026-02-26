// runtime.usleep
void __gostk runtime_usleep()
{
  __time_t v0; // r0
  int v1; // r1
  int v2; // r0
  struct timespec v3; // [sp+4h] [bp-Ch] BYREF

  runtime_usplitR0();
  v3.tv_sec = v0;
  v3.tv_nsec = 1000 * v1;
  v2 = linux_eabi_syscall(__NR_nanosleep, &v3, nullptr);
}
