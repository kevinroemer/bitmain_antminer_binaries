// internal/runtime/syscall.EpollWait
retval_920C0 __gostk internal_runtime_syscall_EpollWait(
        int32 epfd,
        _slice_internal_runtime_syscall_EpollEvent events,
        int32 maxev,
        int32 waitms)
{
  int v4; // r10
  int v5; // r1
  int32 v6; // [sp+20h] [bp-10h]
  uintptr v7; // [sp+28h] [bp-8h]
  retval_920C0 result; // [sp+4Ch] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  internal_runtime_syscall_Syscall6();
  result.n = v6;
  result.errno = v7;
  return result;
}
