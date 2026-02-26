// time.closefd
void __gostk time_closefd(uintptr fd)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  syscall_Close(fd);
}
