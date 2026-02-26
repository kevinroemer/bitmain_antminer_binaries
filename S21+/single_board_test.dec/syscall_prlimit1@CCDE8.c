// syscall.prlimit1
error_0 __gostk syscall_prlimit1(int pid, int resource, syscall_Rlimit *newlimit, syscall_Rlimit *old)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  unsigned int val; // [sp+28h] [bp-Ch]
  error_0 err; // [sp+48h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  val = syscall_RawSyscall6(369u, pid, resource, (uintptr)newlimit, (uintptr)old, 0, 0).err;
  if ( !val )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xEC0;
  }

  if ( val > 2 )
  {
    if ( val == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xEC0;
    }

    if ( val == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xEC0;
    }

LABEL_xEA4:
    data = runtime_convT32(val);
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xEC0;
  }

  if ( val != 2 )
  {
    goto LABEL_xEA4;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xEC0:
  err.tab = tab;
  err.data = data;
  return err;
}
