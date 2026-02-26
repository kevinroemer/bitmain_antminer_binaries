// syscall.Errno.Timeout
bool __gostk syscall_Errno_Timeout(unsigned int e)
{
  return e == 11 || e == 110;
}
