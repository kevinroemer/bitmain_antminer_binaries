ssize_t __fastcall sub_4B4D4(int fd, const void *buf, size_t n, int flags)
{
  return send(fd, buf, n, flags);
}
