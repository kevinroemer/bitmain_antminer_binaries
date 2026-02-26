// syscall.RawSyscall6
retval_CEA68 __gostk syscall_RawSyscall6(
        uintptr trap,
        uintptr a1,
        uintptr a2,
        uintptr a3,
        uintptr a4,
        uintptr a5,
        uintptr a6)
{
  retval_CEA68 v10; // 0:^20.12

  internal_runtime_syscall_Syscall6();
  return v10;
}
