// runtime.timer_delete
void __gostk runtime_timer_delete()
{
  void *v0; // [sp+4h] [bp+4h]

  linux_eabi_syscall(__NR_timer_delete, v0);
}
