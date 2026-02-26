__off_t __fastcall sub_4B55C(int fd, __off_t offset, int whence)
{
  return lseek(fd, offset, whence);
}
