int __fastcall _stat(const char *file, stat *buf)
{
  return j___xstat(3, file, buf);
}
