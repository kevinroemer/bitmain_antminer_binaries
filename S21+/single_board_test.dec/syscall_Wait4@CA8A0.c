// syscall.Wait4
retval_CA8A0 __gostk syscall_Wait4(int pid, unsigned int *wstatus, int options, syscall_Rusage *rusage)
{
  int v4; // r10
  int v5; // r1
  retval_CA8A0 v6; // [sp+14h] [bp-10h]
  int v7; // [sp+20h] [bp-4h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v7 = 0;
  v6 = syscall_wait4(pid, &v7, options, rusage);
  if ( wstatus )
  {
    *wstatus = v7;
  }

  return v6;
}
