void __cdecl bm174x_chain_inactive(int fd)
{
  bm174x_ioctl(fd, 4u, nullptr);
}
