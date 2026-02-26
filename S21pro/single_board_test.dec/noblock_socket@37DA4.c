void __cdecl noblock_socket(int fd)
{
  int flags; // [sp+Ch] [bp+Ch]

  flags = fcntl(fd, 3, 0);
  fcntl(fd, 4, flags | 0x800);
}
