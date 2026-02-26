int __fastcall sub_4B574(int ver, int fildes, struct stat *stat_buf)
{
  return _fxstat(ver, fildes, stat_buf);
}
