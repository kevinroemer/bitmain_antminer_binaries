// runtime.tgkill
void __gostk runtime_tgkill()
{
  void *v0; // r3
  void *v1; // r4
  void *v2; // r5
  void *v3; // r6
  int v4; // r0
  void *v5; // [sp+4h] [bp+4h]
  void *v6; // [sp+8h] [bp+8h]
  void *v7; // [sp+Ch] [bp+Ch]

  v4 = linux_eabi_syscall(__NR_tgkill, v5, v6, v7, v0, v1, v2, v3);
}
