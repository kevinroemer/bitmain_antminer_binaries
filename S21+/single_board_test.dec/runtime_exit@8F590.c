// runtime.exit
void __gostk __noreturn runtime_exit()
{
  void *v0; // r1
  void *v1; // r2
  void *v2; // r3
  void *v3; // r4
  void *v4; // r5
  void *v5; // r6
  int v6; // r0
  void *v7; // [sp+4h] [bp+4h]

  v6 = linux_eabi_syscall(__NR_exit_group, v7, v0, v1, v2, v3, v4, v5);
  MEMORY[0x3EA] = 1234;
  runtime_exitThread();
}
