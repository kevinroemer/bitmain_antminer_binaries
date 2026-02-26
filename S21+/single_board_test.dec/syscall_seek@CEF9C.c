// syscall.seek
void __gostk syscall_seek()
{
  void *v0; // r5
  void *v1; // r6
  unsigned int v2; // r0
  void *v3; // [sp+8h] [bp+8h]
  void *v4; // [sp+Ch] [bp+Ch]
  void *v5; // [sp+10h] [bp+10h]
  void *v6; // [sp+14h] [bp+14h]
  int v7; // [sp+18h] [bp+18h] BYREF
  int v8; // [sp+1Ch] [bp+1Ch]
  int v9; // [sp+20h] [bp+20h]

  runtime_entersyscall();
  v2 = linux_eabi_syscall(__NR__llseek, v3, v5, v4, &v7, v6, v0, v1);
  if ( v2 <= 4294963201 )
  {
    v9 = 0;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = -v2;
  }

  runtime_exitsyscall();
}
