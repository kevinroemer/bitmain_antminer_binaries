void __cdecl block_socket(int fd)
{
  int v1; // r0

  v1 = fcntl(fd, 3, 0);
  fcntl(fd, 4, v1 & 0xFFFFF7FF);
}
