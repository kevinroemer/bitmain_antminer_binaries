// runtime.gettid
void __gostk runtime_gettid()
{
  void *v0; // r0
  void *v1; // r1
  void *v2; // r2
  void *v3; // r3
  void *v4; // r4
  void *v5; // r5
  void *v6; // r6

  linux_eabi_syscall(__NR_gettid, v0, v1, v2, v3, v4, v5, v6);
}
