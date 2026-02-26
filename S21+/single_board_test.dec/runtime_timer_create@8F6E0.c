// runtime.timer_create
void __gostk runtime_timer_create()
{
  clockid_t v0; // [sp+4h] [bp+4h]
  struct sigevent *v1; // [sp+8h] [bp+8h]
  timer_t *v2; // [sp+Ch] [bp+Ch]

  linux_eabi_syscall(__NR_timer_create, v0, v1, v2);
}
