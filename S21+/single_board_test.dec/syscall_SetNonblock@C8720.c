// syscall.SetNonblock
error_0 __gostk syscall_SetNonblock(int fd, bool nonblocking)
{
  int v2; // r10
  int v3; // r1
  int arg; // r0
  retval_CCAEC v5; // [sp+10h] [bp-Ch]
  error_0 err; // [sp+28h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v5 = syscall_fcntl(fd, 3, 0);
  if ( v5.err.tab )
  {
    return v5.err;
  }

  if ( ((v5.val & 0x800) != 0) ^ nonblocking ^ 1 )
  {
    err.tab = nullptr;
    err.data = nullptr;
  }
  else
  {
    if ( nonblocking )
    {
      arg = v5.val | 0x800;
    }
    else
    {
      arg = v5.val & 0xFFFFF7FF;
    }

    return syscall_fcntl(fd, 4, arg).err;
  }

  return err;
}
