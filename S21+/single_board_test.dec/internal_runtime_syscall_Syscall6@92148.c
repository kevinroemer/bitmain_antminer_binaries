// internal/runtime/syscall.Syscall6
void __gostk internal_runtime_syscall_Syscall6()
{
  void *v0; // r6
  int v1; // [sp+4h] [bp+4h]
  void *v2; // [sp+8h] [bp+8h]
  void *v3; // [sp+Ch] [bp+Ch]
  void *v4; // [sp+10h] [bp+10h]
  void *v5; // [sp+14h] [bp+14h]
  void *v6; // [sp+18h] [bp+18h]
  void *v7; // [sp+1Ch] [bp+1Ch]

  linux_eabi_syscall(v1, v2, v3, v4, v5, v6, v7, v0);
}
