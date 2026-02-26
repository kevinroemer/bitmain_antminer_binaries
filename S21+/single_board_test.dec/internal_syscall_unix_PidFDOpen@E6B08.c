// internal/syscall/unix.PidFDOpen
retval_E6B08 __gostk internal_syscall_unix_PidFDOpen(int pid, int flags)
{
  int v2; // r10
  int v3; // r1
  retval_CEAC4 v4; // [sp+14h] [bp-Ch]
  retval_E6B08 result; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = syscall_Syscall(434u, pid, flags, 0);
  if ( v4.err )
  {
    result._r0 = -1;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = runtime_convT32(v4.err);
  }
  else
  {
    result._r0 = v4.r1;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
