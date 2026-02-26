// syscall.Syscall6
retval_CEB38 __gostk syscall_Syscall6(
        uintptr trap,
        uintptr a1,
        uintptr a2,
        uintptr a3,
        uintptr a4,
        uintptr a5,
        uintptr a6)
{
  retval_CEB38 v7; // [sp+20h] [bp-18h]

  runtime_entersyscall();
  v7 = syscall_RawSyscall6(trap, a1, a2, a3, a4, a5, a6);
  runtime_exitsyscall();
  return v7;
}
