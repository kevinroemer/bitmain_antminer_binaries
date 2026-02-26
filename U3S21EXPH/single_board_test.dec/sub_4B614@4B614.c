int __fastcall sub_4B614(int fd, int level, int optname, const void *optval, socklen_t optlen)
{
  return setsockopt(fd, level, optname, optval, optlen);
}
