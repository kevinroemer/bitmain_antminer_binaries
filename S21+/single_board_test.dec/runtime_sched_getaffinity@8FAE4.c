// runtime.sched_getaffinity
void __gostk runtime_sched_getaffinity()
{
  void *v0; // r3
  void *v1; // r4
  void *v2; // r5
  void *v3; // r6
  void *v4; // [sp+4h] [bp+4h]
  void *v5; // [sp+8h] [bp+8h]
  void *v6; // [sp+Ch] [bp+Ch]

  linux_eabi_syscall(__NR_sched_getaffinity, v4, v5, v6, v0, v1, v2, v3);
}
