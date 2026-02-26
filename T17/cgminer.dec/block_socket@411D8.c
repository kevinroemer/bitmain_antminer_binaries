void __cdecl block_socket(int fd)
{
  int flags; // [sp+Ch] [bp-8h]

  flags = fcntl(fd, 3, 0);
  fcntl(fd, 4, flags & 0xFFFFF7FF);
}
