// os.(*fileStat).IsDir
bool __gostk os__ptr_fileStat_IsDir(os_fileStat *fs)
{
  return (fs->mode & 2147483648) != 0;
}
