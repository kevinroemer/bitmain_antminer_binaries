// runtime.raise
void __gostk runtime_raise()
{
  void *v0; // r5
  void *v1; // r6
  void *v2; // r4
  void *v3; // r1
  void *v4; // r2
  void *v5; // r3
  void *v6; // r0
  void *v7; // r3
  int v8; // r0
  void *v9; // [sp+4h] [bp+4h]

  v2 = (void *)linux_eabi_syscall(__NR_getpid);
  v6 = (void *)linux_eabi_syscall(__NR_gettid, v2, v3, v4, v5, v2, v0, v1);
  v8 = linux_eabi_syscall(__NR_tgkill, v2, v6, v9, v7, v2, v0, v1);
}
