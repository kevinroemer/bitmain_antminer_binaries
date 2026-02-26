// io/fs.FileMode.IsDir
bool __gostk io_fs_FileMode_IsDir(unsigned int m)
{
  return (m & 2147483648) != 0;
}
