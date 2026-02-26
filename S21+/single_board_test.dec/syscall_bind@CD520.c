// syscall.bind
error_0 __gostk syscall_bind(int s, void *addr, unsigned int addrlen)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  unsigned int val; // [sp+1Ch] [bp-8h]
  error_0 err; // [sp+34h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  val = syscall_Syscall(282u, s, (uintptr)addr, addrlen).err;
  if ( !val )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_x5D8;
  }

  if ( val > 2 )
  {
    if ( val == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_x5D8;
    }

    if ( val == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_x5D8;
    }

LABEL_x5BC:
    data = runtime_convT32(val);
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x5D8;
  }

  if ( val != 2 )
  {
    goto LABEL_x5BC;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_x5D8:
  err.tab = tab;
  err.data = data;
  return err;
}
