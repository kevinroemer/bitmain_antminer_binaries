// syscall.recvfrom
retval_CDAF8 __gostk syscall_recvfrom(
        int fd,
        _slice_uint8 p,
        int flags,
        syscall_RawSockaddrAny *from,
        unsigned int *fromlen)
{
  int v5; // r10
  int v6; // r1
  uint8 *a2; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEB38 v11; // [sp+20h] [bp-1Ch]
  retval_CDAF8 result; // [sp+5Ch] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( p.len )
  {
    a2 = p.array;
  }
  else
  {
    a2 = (uint8 *)&syscall__zero;
  }

  v11 = syscall_Syscall6(292u, fd, (uintptr)a2, p.len, flags, (uintptr)from, (uintptr)fromlen);
  r1 = v11.r1;
  if ( !v11.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xBF8;
  }

  if ( v11.err > 2 )
  {
    if ( v11.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xBF8;
    }

    if ( v11.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xBF8;
    }

LABEL_xBD8:
    data = runtime_convT32(v11.err);
    r1 = v11.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xBF8;
  }

  if ( v11.err != 2 )
  {
    goto LABEL_xBD8;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xBF8:
  result.n = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
