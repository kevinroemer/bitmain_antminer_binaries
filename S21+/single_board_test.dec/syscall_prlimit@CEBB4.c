// syscall.prlimit
error_0 __gostk syscall_prlimit(int pid, int resource, syscall_Rlimit *newlimit, syscall_Rlimit *old)
{
  int v4; // r10
  int v5; // r1
  error_0 v6; // r0
  _BOOL4 v7; // r2
  error_0 v8; // [sp+14h] [bp-10h]

  v5 = *(_DWORD *)(v4 + 8);
  v8 = syscall_prlimit1(pid, resource, newlimit, old);
  v6 = v8;
  if ( !v8.tab )
  {
    if ( newlimit )
    {
      if ( resource == 7 )
      {
        if ( pid )
        {
          syscall_rawSyscallNoError();
          v7 = pid == 0;
          v6 = v8;
        }
        else
        {
          v7 = 1;
        }

        if ( v7 )
        {
          sync_atomic_StorePointer(&syscall_origRlimitNofile.v, nullptr);
          return v8;
        }
      }
    }
  }

  return v6;
}
