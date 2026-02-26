// syscall.Kill
error_0 __gostk syscall_Kill(int pid, int sig)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  unsigned int val; // [sp+1Ch] [bp-4h]
  error_0 err; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  val = syscall_RawSyscall(37u, pid, sig, 0).err;
  if ( !val )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xDB0;
  }

  if ( val > 2 )
  {
    if ( val == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xDB0;
    }

    if ( val == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xDB0;
    }

LABEL_xD94:
    data = runtime_convT32(val);
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xDB0;
  }

  if ( val != 2 )
  {
    goto LABEL_xD94;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xDB0:
  err.tab = tab;
  err.data = data;
  return err;
}
