// syscall.rawSyscallNoError
void __gostk syscall_rawSyscallNoError()
{
  void *v0; // r3
  void *v1; // r4
  void *v2; // r5
  void *v3; // r6
  int v4; // [sp+4h] [bp+4h]
  void *v5; // [sp+8h] [bp+8h]
  void *v6; // [sp+Ch] [bp+Ch]
  void *v7; // [sp+10h] [bp+10h]

  linux_eabi_syscall(v4, v5, v6, v7, v0, v1, v2, v3);
}
