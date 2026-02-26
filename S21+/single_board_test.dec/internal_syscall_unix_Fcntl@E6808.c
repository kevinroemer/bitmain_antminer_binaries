// internal/syscall/unix.Fcntl
retval_E6808 __gostk internal_syscall_unix_Fcntl(int fd, int cmd, int arg)
{
  int v3; // r10
  int v4; // r1
  retval_87228 v5; // [sp+10h] [bp-8h]
  retval_E6808 result; // [sp+28h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = runtime_fcntl(fd, cmd, arg);
  if ( v5.ret == -1 )
  {
    result._r0 = -1;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = runtime_convT32(v5.errno);
  }
  else
  {
    result._r0 = v5.ret;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
