// syscall.doCheckClonePidfd
retval_C844C __gostk syscall_doCheckClonePidfd(int32 *pidfd)
{
  int v1; // r10
  int v2; // r1
  retval_C844C v5; // 0:^14.8

  v2 = *(_DWORD *)(v1 + 8);
  syscall_rawVforkSyscall();
  if ( !v5.errno && !v5.pid )
  {
    while ( 1 )
    {
      syscall_RawSyscall(248u, 0, 0, 0);
    }
  }

  return v5;
}
