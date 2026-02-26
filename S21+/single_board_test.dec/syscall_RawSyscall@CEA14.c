// syscall.RawSyscall
retval_CEA14 __gostk syscall_RawSyscall(uintptr trap, uintptr a1, uintptr a2, uintptr a3)
{
  return syscall_RawSyscall6(trap, a1, a2, a3, 0, 0, 0);
}
