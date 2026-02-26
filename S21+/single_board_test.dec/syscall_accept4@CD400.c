// syscall.accept4
retval_CD400 __gostk syscall_accept4(int s, syscall_RawSockaddrAny *rsa, unsigned int *addrlen, int flags)
{
  int v4; // r10
  int v5; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEB38 v9; // [sp+20h] [bp-18h]
  retval_CD400 result; // [sp+4Ch] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  v9 = syscall_Syscall6(366u, s, (uintptr)rsa, (uintptr)addrlen, flags, 0, 0);
  r1 = v9.r1;
  if ( !v9.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_x4E4;
  }

  if ( v9.err > 2 )
  {
    if ( v9.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_x4E4;
    }

    if ( v9.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_x4E4;
    }

LABEL_x4C4:
    data = runtime_convT32(v9.err);
    r1 = v9.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x4E4;
  }

  if ( v9.err != 2 )
  {
    goto LABEL_x4C4;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_x4E4:
  result.fd = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
