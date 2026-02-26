int __fastcall sub_4B5F8(int fd, int level, int optname, void *optval, socklen_t *optlen)
{
  return getsockopt(fd, level, optname, optval, optlen);
}
