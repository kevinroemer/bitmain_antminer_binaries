// syscall.Errno.Temporary
bool __gostk syscall_Errno_Temporary(unsigned int e)
{
  return e == 4 || e == 24 || e == 23 || e == 11 || e == 110;
}
