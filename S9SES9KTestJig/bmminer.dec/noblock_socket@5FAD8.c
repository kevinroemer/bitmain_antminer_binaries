void __cdecl noblock_socket(int fd)
{
  int v1; // r0

  v1 = fcntl(fd, 3, 0);
  fcntl(fd, 4, v1 | 0x800);
}
