// os.(*File).ReadDir
retval_EC4C0 __gostk os__ptr_File_ReadDir(os_File_0 *f, int n)
{
  int v2; // r10
  int v3; // r1
  io_fs_DirEntry_0 *array; // r0
  int len; // r1
  int cap; // r2
  retval_EC760 v7; // [sp+10h] [bp-2Ch]
  retval_EC4C0 result; // [sp+48h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f )
  {
    v7 = os__ptr_File_readdir(f, n, 1);
    array = v7.dirents.array;
    len = v7.dirents.len;
    cap = v7.dirents.cap;
    if ( !v7.dirents.array )
    {
      len = 0;
      cap = 0;
      array = (io_fs_DirEntry_0 *)&internal_godebug_stderr;
    }

    result._r0.array = array;
    result._r0.len = len;
    result._r0.cap = cap;
    result._r1 = v7.err;
  }
  else
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = os_ErrInvalid;
  }

  return result;
}
