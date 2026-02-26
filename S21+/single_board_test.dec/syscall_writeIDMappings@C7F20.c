// syscall.writeIDMappings
// local variable allocation has failed, the output may be wrong!
error_0 __gostk syscall_writeIDMappings(string path, _slice_syscall_SysProcIDMap idMap)
{
  int v2; // r10
  int v3; // r1
  int pathb; // [sp+8h] [bp-28h]
  error_0 patha; // [sp+8h] [bp-28h]
  __int128 path_4; // [sp+Ch] [bp-24h] OVERLAPPED
  retval_CC24C v7; // [sp+18h] [bp-18h]
  error_0 err; // [sp+18h] [bp-18h]
  int fd; // [sp+24h] [bp-Ch]
  error_0 result; // [sp+48h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = syscall_openat(-100, path, 131074, 0);
  if ( v7.err.tab )
  {
    return v7.err;
  }

  fd = v7.fd;
  *(_slice_uint8 *)((char *)&path_4 + 4) = syscall_formatIDMappings(idMap);
  pathb = DWORD1(path_4);
  *(_QWORD *)&path_4 = *((_QWORD *)&path_4 + 1);
  err = syscall_write(fd, *(_slice_uint8 *)((char *)&path_4 - 4)).err;
  if ( err.tab )
  {
    syscall_Close(fd);
    return err;
  }
  else
  {
    patha = syscall_Close(fd);
    if ( patha.tab )
    {
      return patha;
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }

  return result;
}
