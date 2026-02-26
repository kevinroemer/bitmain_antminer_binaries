// syscall.accept
retval_CE6DC __gostk syscall_accept(int s, syscall_RawSockaddrAny *rsa, unsigned int *addrlen)
{
  int v3; // r10
  int v4; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEAC4 v8; // [sp+14h] [bp-18h]
  retval_CE6DC result; // [sp+3Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v8 = syscall_Syscall(285u, s, (uintptr)rsa, (uintptr)addrlen);
  r1 = v8.r1;
  if ( !v8.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_x7AC;
  }

  if ( v8.err > 2 )
  {
    if ( v8.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_x7AC;
    }

    if ( v8.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_x7AC;
    }

LABEL_x78C:
    data = runtime_convT32(v8.err);
    r1 = v8.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x7AC;
  }

  if ( v8.err != 2 )
  {
    goto LABEL_x78C;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_x7AC:
  result.fd = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
