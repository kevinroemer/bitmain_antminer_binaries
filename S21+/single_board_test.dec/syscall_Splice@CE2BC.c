// syscall.Splice
retval_CE2BC __gostk syscall_Splice(int rfd, int64 *roff, int wfd, int64 *woff, int len, int flags)
{
  int v6; // r10
  int v7; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEB38 v11; // [sp+20h] [bp-18h]
  retval_CE2BC result; // [sp+54h] [bp+1Ch]

  v7 = *(_DWORD *)(v6 + 8);
  v11 = syscall_Syscall6(340u, rfd, (uintptr)roff, wfd, (uintptr)woff, len, flags);
  r1 = v11.r1;
  if ( !v11.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_x3A4;
  }

  if ( v11.err > 2 )
  {
    if ( v11.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_x3A4;
    }

    if ( v11.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_x3A4;
    }

LABEL_x384:
    data = runtime_convT32(v11.err);
    r1 = v11.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x3A4;
  }

  if ( v11.err != 2 )
  {
    goto LABEL_x384;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_x3A4:
  result.n = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
