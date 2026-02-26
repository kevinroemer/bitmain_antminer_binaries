// syscall.Getpagesize
int __gostk syscall_Getpagesize()
{
  return runtime_physPageSize;
}
