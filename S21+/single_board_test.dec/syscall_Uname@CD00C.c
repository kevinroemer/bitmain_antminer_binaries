// syscall.Uname
error_0 __gostk syscall_Uname(syscall_Utsname *buf)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  unsigned int val; // [sp+1Ch] [bp-8h]
  error_0 err; // [sp+2Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  val = syscall_RawSyscall(122u, (uintptr)buf, 0, 0).err;
  if ( !val )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xC4;
  }

  if ( val > 2 )
  {
    if ( val == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xC4;
    }

    if ( val == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xC4;
    }

LABEL_xA8:
    data = runtime_convT32(val);
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xC4;
  }

  if ( val != 2 )
  {
    goto LABEL_xA8;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xC4:
  err.tab = tab;
  err.data = data;
  return err;
}
