int __fastcall sub_4B288(int fd, unsigned int request)
{
  return ioctl(fd, request);
}
