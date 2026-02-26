// internal/syscall/unix.CopyFileRange
retval_E6750 __gostk internal_syscall_unix_CopyFileRange(
        int rfd,
        int64 *roff,
        int wfd,
        int64 *woff,
        int len,
        int flags)
{
  int v6; // r10
  int v7; // r1
  uintptr r1; // r1
  internal_abi_ITab *v9; // r0
  void *v10; // r2
  void *a1; // [sp+8h] [bp-30h]
  retval_CEB38 v12; // [sp+20h] [bp-18h]
  retval_E6750 result; // [sp+54h] [bp+1Ch]

  v7 = *(_DWORD *)(v6 + 8);
  v12 = syscall_Syscall6(391u, rfd, (uintptr)roff, wfd, (uintptr)woff, len, flags);
  r1 = v12.r1;
  if ( v12.err )
  {
    a1 = runtime_convT32(v12.err);
    r1 = v12.r1;
    v10 = a1;
    v9 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
  }
  else
  {
    v9 = nullptr;
    v10 = nullptr;
  }

  result.n = r1;
  result.err.tab = v9;
  result.err.data = v10;
  return result;
}
