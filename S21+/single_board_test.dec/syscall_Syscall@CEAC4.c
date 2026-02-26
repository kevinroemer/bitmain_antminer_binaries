// syscall.Syscall
retval_CEAC4 __gostk syscall_Syscall(uintptr trap, uintptr a1, uintptr a2, uintptr a3)
{
  retval_CEAC4 v4; // [sp+20h] [bp-18h]

  runtime_entersyscall();
  v4 = syscall_RawSyscall6(trap, a1, a2, a3, 0, 0, 0);
  runtime_exitsyscall();
  return v4;
}
