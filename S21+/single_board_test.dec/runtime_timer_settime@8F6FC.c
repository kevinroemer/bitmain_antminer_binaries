// runtime.timer_settime
void __gostk runtime_timer_settime()
{
  void *v0; // [sp+4h] [bp+4h]
  int v1; // [sp+8h] [bp+8h]
  const struct itimerspec *v2; // [sp+Ch] [bp+Ch]
  struct itimerspec *v3; // [sp+10h] [bp+10h]

  linux_eabi_syscall(__NR_timer_settime, v0, v1, v2, v3);
}
